// msbが0ではじめに1が出てくるのがbit kであれば,その数の絶対値は1<<(k+1)未満
// msbが1ではじめに0が出てくるのがbit kであれば,その数は絶対値は1<<(k+1)以下
// ここで,radix4では,(-8/3,8/3)であるため,どちらでも問題は無い.
// d   00_1000  =>  8
// pr  00_1000  =>  8
//     00_1111  => 15
//     11_0000  =>-16
//     11_0111  => -9

// ここで,msbとことなる数字で,左からみていったときに最も最初に出てくるものをmsdb(most sig different bit)とする.
// msdbがbit kとする。
// はじめのzとdの正規化について,z>dであればzとdのmsdbが合うように置く.z<dであれば最下位ビットで合わせて構わない。
// ただし,radix-4の特性上2ビットずつ除算するので,揃えること.

`include "COMMON_PARAMS.svh"
`include "HART_DEFS.svh"

module Divider

  import COMMON_PARAMS::*;
  import HART_DEFS::*;
(
    input logic clock,
    input logic reset,
    input logic flush_in,
    input vuop_back_t op_in,
    output vuop_result_t op_out,

    output stall_out

);

  // ----------------------------------------------------------
  // パラメータ
  // ----------------------------------------------------------

  localparam int unsigned PD_TABLE_D_LEN = 5;
  localparam int unsigned PD_TABLE_PRI_LEN = 7;

  // 一回の操作で引く最大のビット長はdの65bitとradix-4で2ビットずつことから,67bitである.
  // 1回目は[129:63], [125,61], ..., [65,0]
  // [130,64], ...

  localparam int unsigned RADIX_BASIS = 2;

  // d*2bitの商で出てくる値をpartial multipleとしたときに,その長さ.
  localparam int unsigned D_LEN = 65;
  localparam int unsigned Z_LEN = 131;
  localparam int unsigned PM_LEN = D_LEN + RADIX_BASIS;
  localparam int unsigned Q_LEN = Z_LEN - PM_LEN + RADIX_BASIS;


  // -------------------------------------------------------------
  // csa
  // -------------------------------------------------------------
  // 上のRADIX_BASIS bitは切り捨てられる.
  function automatic logic [(PM_LEN - RADIX_BASIS)*2-1:0] csa(
      input logic [PM_LEN-1:0] a, input logic [PM_LEN-1:0] b, input logic [PM_LEN-1:0] c);
    logic [PM_LEN - RADIX_BASIS -1:0] sum;
    logic [PM_LEN - RADIX_BASIS -1:0] carry;

    for (int i = 0; i < PM_LEN - RADIX_BASIS; i++) begin
      // 全加算器
      sum[i] = a[i] ^ b[i] ^ c[i];
      carry[i+1] = (a[i] & b[i]) | (b[i] & c[i]) | (c[i] & a[i]);
    end

    csa = {carry, sum};
  endfunction

  // 命令の情報保持.
  vuop_back_t op_executing;
  vuop_back_t op_executing_next;


  logic [RADIX_BASIS-1:0] pdtable[1<<PD_TABLE_D_LEN][1<<PD_TABLE_PRI_LEN];
  logic [3:0] pdtableh[1<<PD_TABLE_D_LEN][1<<PD_TABLE_PRI_LEN];

  initial begin
    $readmemh("pdtable.txt", pdtableh);
    for (int unsigned i = 0; i < 1 << PD_TABLE_D_LEN; i++) begin
      for (int unsigned j = 0; j < 1 << PD_TABLE_PRI_LEN; j++) begin
        pdtable[i][j] = pdtableh[i][j][1:0];
      end
    end
  end

  typedef enum logic [1:0] {
    DIV_IDLE,
    DIV_EXECUTING,
    DIV_POST_PROC
  } div_state_e;
  div_state_e div_state;
  div_state_e div_state_next;

  // 被除数(符号付き)
  logic [Z_LEN-1:0] z;
  logic [Z_LEN-1:0] z_next;

  // 除数(符号付き)
  logic [D_LEN-1:0] d;
  logic [D_LEN-1:0] d_next;

  // dを1<=d<2で正規化したあとに,小数点以下をPD_TABLE_D_LEN bitだけ抜き出したもの.(significant bits)
  logic [PD_TABLE_D_LEN-1:0] d_normalized_frac_sb;
  logic [PD_TABLE_D_LEN-1:0] d_normalized_frac_sb_next;
  // dが負か.
  logic d_negative;
  logic d_negative_next;

  // patial remainder
  logic [D_LEN-1:0] pr_s;
  logic [D_LEN-1:0] pr_s_next;

  logic [D_LEN-1:0] pr_c;
  logic [D_LEN-1:0] pr_c_next;

  logic [Q_LEN-1:0] q_positive;
  logic [Q_LEN-1:0] q_positive_next;

  logic [Q_LEN-1:0] q_negative;
  logic [Q_LEN-1:0] q_negative_next;


  // 63~0のいずれかの数字を取る.
  // qをどこから始めるか.q_idxに対応する商はq[q_idx+1:q_idx]
  int unsigned q_idx;
  int unsigned q_idx_next;

  // 最後に1ビットだけ残った場合.
  logic onebit_proc;
  logic onebit_proc_next;

  always_comb begin
    logic [D_LEN-1:0] d_abs;

    logic [PM_LEN-1:0] shifted_pr_s;
    logic [PM_LEN-1:0] shifted_pr_c;
    logic [PM_LEN-1:0] pm;

    logic [PD_TABLE_PRI_LEN:0] shifted_pr_upper;
    logic [PD_TABLE_PRI_LEN:0] shifted_pr_upper_abs;
    logic shifted_pr_negative;
    logic [PD_TABLE_PRI_LEN-1:0] pr_normalized_sb;

    int unsigned d_msdb;
    int unsigned z_msdb;

    // 最終サイクルで使う最終的なr,q
    logic [D_LEN-1:0] r;
    logic [Q_LEN-1:0] q;

    // op_outへの出力.
    op_out = '{
        valid: 0,
        opcode: op_executing.opcode,
        op_addr: op_executing.op_addr,
        rd_exist: op_executing.rd_exist,
        rd: op_executing.rd,
        rd_val: 0,
        al_idx: op_executing.al_idx,
        actual_taken: 0,
        actual_taken_addr: 0,
        ldst_target_vaddr: 0,
        ldst_target_paddr: 0,
        is_page_fault : 0,
        is_access_fault: 0
    };

    op_executing_next = op_executing;
    div_state_next = div_state;

    // z,d
    z_next = z;
    d_next = d;
    d_negative_next = d_negative;
    d_normalized_frac_sb_next = d_normalized_frac_sb;

    // pr
    pr_s_next = pr_s;
    pr_c_next = pr_c;

    // q
    q_positive_next = q_positive;
    q_negative_next = q_negative;
    q_idx_next = q_idx;

    onebit_proc_next = onebit_proc;

    case (div_state)
      DIV_IDLE: begin
        if (op_in.valid) begin

          // 命令に合わせてd,zの拡張.
          case (op_in.opcode)
            DIV, REM: begin
              z_next = Z_LEN'($signed(op_in.rs1_val));
              d_next = D_LEN'($signed(op_in.rs2_val));
            end
            DIVU, REMU: begin
              z_next = Z_LEN'($signed({1'b0, op_in.rs1_val}));
              d_next = D_LEN'($signed({1'b0, op_in.rs2_val}));
            end
            DIVW, REMW: begin
              z_next = Z_LEN'($signed(op_in.rs1_val[31:0]));
              d_next = D_LEN'($signed(op_in.rs2_val[31:0]));
            end
            DIVUW, REMUW: begin
              z_next = Z_LEN'($signed({1'b0, op_in.rs1_val[31:0]}));
              d_next = D_LEN'($signed({1'b0, op_in.rs2_val[31:0]}));
            end
            default: begin
              $display("[ERROR][Divider.sv] divide opcode error");
            end
          endcase

          // 0除算
          if (d_next == 0) begin

          end

          // dの符号を保存
          d_negative_next = d_next[D_LEN-1];

          // dの絶対値を正規化したものを保存.
          if (d_negative_next) begin
            d_abs = ~d_next + 1;
          end else begin
            d_abs = d_next;
          end

          // d,zのmsdbを探す
          // d,zともに純粋な符号ビットが先頭についているので,全ビットが0か1になる場合以外では
          // msdbは存在する.
          for (int unsigned i = 0; i < D_LEN - 1; i++) begin
            if (d_abs[D_LEN-1] != d_abs[D_LEN-2-i]) begin
              d_msdb = D_LEN - 2 - i;
              // d_normalized = d_abs << i;
              // TODO:これ範囲外の処理.
              d_normalized_frac_sb_next = d_abs[D_LEN-2-i-:PD_TABLE_D_LEN];
              break;
            end
          end
          for (int unsigned i = 0; i < Z_LEN - 1; i++) begin
            if (z_next[Z_LEN-1] != z_next[Z_LEN-2-i]) begin
              z_msdb = Z_LEN - 2 - i;
              break;
            end
          end

          // qをどこから始めるか.q_idxに対応する商はq[q_idx+1:q_idx]
          if (z_msdb > d_msdb) begin
            q_idx_next = z_msdb - d_msdb;
          end else begin
            q_idx_next = 0;
          end

          // priの初期化
          pr_s_next = z_next[q_idx_next+RADIX_BASIS+:PM_LEN-RADIX_BASIS];
          pr_c_next = 0;

          // 状態を実行中に.
          div_state_next = DIV_EXECUTING;
          op_executing_next = op_in;



        end
      end
      DIV_EXECUTING: begin

        if (onebit_proc) begin
          shifted_pr_s = PM_LEN'($signed({pr_s, z[0]}));
          shifted_pr_c = PM_LEN'($signed({pr_c, 1'b0}));
        end else begin
          shifted_pr_s = {pr_s, z[q_idx+:RADIX_BASIS]};
          shifted_pr_c = {pr_c, {RADIX_BASIS{1'b0}}};
        end

        // pr_upperだけcsaでない加算器を用いる.
        shifted_pr_upper = shifted_pr_s[PM_LEN-1-:PD_TABLE_PRI_LEN+1] + shifted_pr_c[PM_LEN-1-:PD_TABLE_PRI_LEN+1];
        // 部分剰余の符号ビット上位ビットとdの
        shifted_pr_negative = shifted_pr_upper[PD_TABLE_PRI_LEN];
        if (shifted_pr_negative) begin
          shifted_pr_upper_abs = ~shifted_pr_upper + 1;
        end else begin
          shifted_pr_upper_abs = shifted_pr_upper;
        end
        pr_normalized_sb = shifted_pr_upper_abs[PD_TABLE_PRI_LEN-1:0];

        case (pdtable[d_normalized_frac_sb][pr_normalized_sb])
          0: begin
            pm = 0;
          end
          1: begin
            pm = PM_LEN'($signed(d));
          end
          2: begin
            pm = PM_LEN'($signed(d << 1));
          end
          default: begin
            $display("[ERROR][Divider.sv] table check error");
          end
        endcase

        if (onebit_proc) begin
          // 残り1bitのときに2を引くことは論理的に無いからok?
          if (shifted_pr_negative ^ d_negative) begin
            // テーブルを引いたものを負に.
            q_negative_next[0] = pdtable[d_normalized_frac_sb][pr_normalized_sb][0];
          end else begin
            // テーブルを引いたものをそのまま商に.
            q_positive_next[0] = pdtable[d_normalized_frac_sb][pr_normalized_sb][0];
            pm = -pm;
          end
        end else begin
          // 商をpdテーブルから引いて確定する.
          if (shifted_pr_negative ^ d_negative) begin
            // テーブルを引いたものを負に.
            q_negative_next[q_idx+:RADIX_BASIS] = pdtable[d_normalized_frac_sb][pr_normalized_sb];
          end else begin
            // テーブルを引いたものをそのまま商に.
            q_positive_next[q_idx+:RADIX_BASIS] = pdtable[d_normalized_frac_sb][pr_normalized_sb];
            pm = -pm;
          end
        end

        // 商の分だけdを引いて次のpartial remainderの作成.ここはCSAでよい.
        // 上2ビットは必ず0になるから切り捨てる.
        {pr_c_next, pr_s_next} = csa(shifted_pr_s, shifted_pr_c, pm);

        // q_idx, state_next,onebit_procの作成.
        if (q_idx_next == 1) begin
          div_state_next = DIV_EXECUTING;
          q_idx_next = 0;
          onebit_proc_next = 1;
        end else if (q_idx_next == 0) begin
          div_state_next = DIV_POST_PROC;
          q_idx_next = 0;
          onebit_proc_next = 0;
        end else begin
          div_state_next = DIV_EXECUTING;
          q_idx_next = q_idx - 2;
          onebit_proc_next = 0;
        end


      end
      DIV_POST_PROC: begin
        // 各種の補正を行い,結果をop_outに格納する.
        // TODO:srtにしたおかげでせっかく途中の計算がcsaで済んでいるのに,ここで普通に加算してたら意味なくないか？
        // あとでport_procをもう少しサイクル分割したほうが良いかもしれない.

        // r,qの作成.
        r = pr_s + pr_c;
        q = q_positive - q_negative;

        // r,z,dがそれぞれ負かどうか.
        // 参考:ディジタル数値演算回路の実用設計p131
        if (r != 0) begin
          casez ({
            r[D_LEN-1], z[Z_LEN-1], d_negative
          })
            3'b00?: begin
              // 補正ナシ.
            end
            3'b010: begin
              r = r - d;
              q = q + 1;
            end
            3'b011: begin
              r = r + d;
              q = q - 1;
            end
            3'b100: begin
              r = r + d;
              q = q - 1;
            end
            3'b101: begin
              r = r - d;
              q = q + 1;
            end
            3'b11?: begin
              // 補正ナシ
            end
            default: begin
              $display("[ERROR][Divider.sv] post proc error");
            end
          endcase
        end


        // 結果の格納.
        op_out.valid = 1;
        case (op_executing.opcode)
          DIV, DIVU: begin
            op_out.rd_val = q[XLEN-1:0];
          end
          DIVW, DIVUW: begin
            op_out.rd_val = XLEN'($signed(q[31:0]));
          end
          REM, REMU: begin
            op_out.rd_val = r[XLEN-1:0];
          end
          REMW, REMUW: begin
            op_out.rd_val = XLEN'($signed(r[31:0]));
          end
          default: begin
            $display("[ERROR][Divider.sv] divide opcode error");
          end
        endcase

        div_state_next = DIV_IDLE;

      end
      default: begin
        $display("[ERROR]");
      end
    endcase


  end


  // --------------------------------------------------------
  // stall_out
  // --------------------------------------------------------
  always_comb begin
    if (div_state_next != DIV_IDLE) begin
      stall_out = 1;
    end else begin
      stall_out = 0;
    end
  end


  always_ff @(posedge clock) begin
    if (reset) begin
      div_state <= DIV_IDLE;
      onebit_proc <= 0;
      op_executing <= '{opcode: NOP, default: 0};

      // z,d
      z <= 0;
      d <= 0;
      d_negative <= 0;
      d_normalized_frac_sb <= 0;

      // pr
      pr_s <= 0;
      pr_c <= 0;

      // q
      q_positive <= 0;
      q_negative <= 0;
      q_idx <= 0;

    end else begin
      div_state <= div_state_next;
      onebit_proc <= onebit_proc_next;
      op_executing <= op_executing_next;

      // z,d
      z <= z_next;
      d <= d_next;
      d_negative <= d_negative_next;
      d_normalized_frac_sb <= d_normalized_frac_sb_next;

      // pr
      pr_s <= pr_s_next;
      pr_c <= pr_c_next;

      // q
      q_positive <= q_positive_next;
      q_negative <= q_negative_next;
      q_idx <= q_idx_next;

    end
  end


endmodule
