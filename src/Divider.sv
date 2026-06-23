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

    output logic stall_out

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
  localparam int unsigned PM_LEN = D_LEN - 1 + RADIX_BASIS + 1;
  localparam int unsigned Q_LEN = Z_LEN - PM_LEN + RADIX_BASIS;


  // -------------------------------------------------------------
  // csa
  // -------------------------------------------------------------
  // 上のRADIX_BASIS bitは切り捨てられる.
  function automatic logic [Z_LEN*2-1:0] csa(input logic [Z_LEN-1:0] a, input logic [Z_LEN-1:0] b,
                                             input logic [Z_LEN-1:0] c);
    logic [Z_LEN-1:0] sum;
    logic [Z_LEN:0] carry;

    sum   = '0;
    carry = '0;

    for (int i = 0; i < Z_LEN; i++) begin
      // 全加算器
      sum[i] = a[i] ^ b[i] ^ c[i];
      carry[i+1] = (a[i] & b[i]) | (b[i] & c[i]) | (c[i] & a[i]);
    end

    csa = {carry[Z_LEN-1:0], sum[Z_LEN-1:0]};
  endfunction

  // 命令の情報保持.
  vuop_back_t op_executing;
  vuop_back_t op_executing_next;

  // pdtableの読み込み.
  logic [RADIX_BASIS-1:0] pdtable[1<<PD_TABLE_D_LEN][1<<PD_TABLE_PRI_LEN];
  logic [(1<<PD_TABLE_D_LEN)-1:0][3:0] pdtableh[1<<PD_TABLE_PRI_LEN];

  initial begin
    $readmemh("pdtable.hex", pdtableh);
    for (int unsigned pri_idx = 0; pri_idx < (1 << PD_TABLE_PRI_LEN); pri_idx++) begin
      for (int unsigned d_idx = 0; d_idx < (1 << PD_TABLE_D_LEN); d_idx++) begin
        pdtable[d_idx][pri_idx] = pdtableh[pri_idx][(1<<PD_TABLE_D_LEN)-1-d_idx][RADIX_BASIS-1:0];
        // $write("%d", pdtable[d_idx][pri_idx]);
      end
      // $write("\n");
    end
  end

  typedef enum logic [2:0] {
    DIV_IDLE,
    DIV_EXECUTING,
    DIV_POST_PROC,
    DIV_DIVIDED_BY_ZERO_ERROR,
    DIV_OVERFLOW_ERROR
  } div_state_e;
  div_state_e div_state;
  div_state_e div_state_next;

  // 被除数(符号付き)
  logic [Z_LEN-1:0] z;
  logic [Z_LEN-1:0] z_next;

  // 除数(符号付き)
  // 最上位ビットが符号ビットになる.
  logic [D_LEN-1:0] d;
  logic [D_LEN-1:0] d_next;

  // dを1<=d<2で正規化したあとに,小数点以下をPD_TABLE_D_LEN bitだけ抜き出したもの.(significant bits)
  logic [PD_TABLE_D_LEN-1:0] d_normalized_frac_sb;
  logic [PD_TABLE_D_LEN-1:0] d_normalized_frac_sb_next;
  // dが負か.
  logic d_negative;
  logic d_negative_next;

  // patial remainder
  logic [Z_LEN-1:0] pr_s;
  logic [Z_LEN-1:0] pr_s_next;

  logic [Z_LEN-1:0] pr_c;
  logic [Z_LEN-1:0] pr_c_next;

  logic [Q_LEN-1:0] q_positive;
  logic [Q_LEN-1:0] q_positive_next;

  logic [Q_LEN-1:0] q_negative;
  logic [Q_LEN-1:0] q_negative_next;


  // 63~0のいずれかの数字を取る.
  // qをどこから始めるか.q_idxに対応する商はq[q_idx+1:q_idx]
  int unsigned q_idx;
  int unsigned q_idx_next;

  // 左からみていったときに,最も早く現れる異なるビットの位置(most significant different bit)
  // dは1<=d<2で正規化されるため,実質的には,dの正規化のために小数点をいくつうごかすかという意味も持つ.
  // 毎回これでprもdと大きさを合わせるための正規化を行うので,レジスタに保存する.
  int unsigned d_shift_digit;
  int unsigned d_shift_digit_next;


  logic [PD_TABLE_PRI_LEN-1:0] pr_normalized_sb;
  logic shifted_pr_negative;

  always_comb begin
    logic [D_LEN-1:0] d_abs;

    // logic [PM_LEN-1:0] shifted_pr_s;
    // logic [PM_LEN-1:0] shifted_pr_c;
    logic [PM_LEN-1:0] normalized_pr_s;
    logic [PM_LEN-1:0] normalized_pr_c;
    logic [Z_LEN-1:0] pm;

    logic [PD_TABLE_PRI_LEN:0] shifted_pr_upper;
    logic [PD_TABLE_PRI_LEN:0] shifted_pr_upper_abs;
    logic [Z_LEN+PD_TABLE_PRI_LEN-1:0] lower_extended_shifted_pr_s;
    logic [Z_LEN+PD_TABLE_PRI_LEN-1:0] lower_extended_shifted_pr_c;




    int unsigned z_shift_digit;
    logic [D_LEN+PD_TABLE_D_LEN-1:0] d_abs_extend;

    // 最終サイクルで使う最終的なr,q
    logic [Z_LEN-1:0] r;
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
    d_shift_digit_next = d_shift_digit;

    // pr
    pr_s_next = pr_s;
    pr_c_next = pr_c;

    // q
    q_positive_next = q_positive;
    q_negative_next = q_negative;
    q_idx_next = q_idx;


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

          // 入ってきた命令の保存.
          op_executing_next = op_in;


          if (d_next == 0) begin
            // 0除算
            div_state_next = DIV_DIVIDED_BY_ZERO_ERROR;
            // $display("[LOG][Divider.sv] 0 divide detected.");
          end else if ((op_in.opcode inside {DIV, REM} && op_in.rs1_val == 64'h8000_0000_0000_0000 && op_in.rs2_val == 64'hffff_ffff_ffff_ffff) ||
                       (op_in.opcode inside {DIVW,REMW} && op_in.rs1_val[31:0] == 32'h8000_0000 && op_in.rs2_val[31:0] == 32'hffff_ffff)) begin
            // 符号付きの除算でMIN/-1を行うとオーバーフローするからエラー.
            div_state_next = DIV_OVERFLOW_ERROR;
            // $display("[LOG][Divider.sv] overflow detected");
          end else begin
            // rs1,rs2が不正でない場合.
            // dを1<=d<2で正規化したもののpdtableで使用する部分をd_normalized_frac_sbとして保存する.

            // dの符号を保存し,絶対値の作成
            d_negative_next = d_next[D_LEN-1];
            if (d_negative_next) begin
              d_abs = ~d_next + 1;
            end else begin
              d_abs = d_next;
            end

            // d_absを1<=d_abs<2にするためには,dの絶対値を小数点側に何桁シフトすればいいのかを探す.
            // d_absが絶対値となっているため,すべてのビットが1は存在せず,
            // すべてのビットが0も0除算エラーで処理されているので存在しないため,特別な処理は不要.
            for (int unsigned i = 0; i < D_LEN; i++) begin
              if (1 == d_abs[D_LEN-1-i]) begin
                d_shift_digit_next = D_LEN - 1 - i;
                break;
              end
            end
            // dの正規化
            // 正規化のために下の方に伸ばしたd.スライスの長さが可変にできないのでこの変数を作らざるを得ない.
            d_abs_extend = {d_abs, {PD_TABLE_D_LEN{1'b0}}};
            // dを1<=d<2に正規化したときの,小数点以下の桁のうち上位PD_TABLE_D_LEN bitだけ取り出す.pdtableの参照に用いる.
            d_normalized_frac_sb_next = d_abs_extend[PD_TABLE_D_LEN+d_shift_digit_next-1-:PD_TABLE_D_LEN];

            // 最初の除算の開始位置を決めるためにzも正規化を行う.
            // zも1<=|z|=<2に正規化したあと,radix-4で割り切れるように調整する.(ただしz=0の場合を除く)
            // すべてのビットが1の場合はzは-1よりz_shift_digitは0,
            // すべてのビットが0の場合は正直z_shift_digitは何でも大丈夫なので,初期化はz_shift_digit=0とする.
            z_shift_digit = 0;
            for (int unsigned i = 0; i < Z_LEN - 1; i++) begin
              if (z_next[Z_LEN-1] != z_next[Z_LEN-2-i]) begin
                z_shift_digit = Z_LEN - 2 - i;
                break;
              end
            end


            // qをどこから始めるか.q_idxに対応する商はq[q_idx+RADIX_BASIS-1:q_idx]
            if (z_shift_digit > d_shift_digit_next) begin
              q_idx_next = z_shift_digit - d_shift_digit_next;
            end else begin
              q_idx_next = 0;
            end
            // radix-4で割り切れるように調整.
            if (q_idx_next[0]) begin
              q_idx_next++;
            end

            // priの初期化
            pr_s_next = z_next;
            pr_c_next = 0;

            // qの初期化
            q_positive_next = 0;
            q_negative_next = 0;

            // 状態を実行中に.
            div_state_next = DIV_EXECUTING;

            // $display("[LOG][Divider.sv] d_shift_digit:%d, d(rs2):%b d_normalized_frac_sb_next:%b",
            //          d_shift_digit_next, d_abs, d_normalized_frac_sb_next);
            // $display("[LOG][Divider.sv] z_shift_digit:%d, z(rs1):%b", z_shift_digit, z_next);
            // $display("[LOG][Divider.sv] q_idx_next:%d", q_idx_next);
          end
        end
      end
      DIV_EXECUTING: begin


        // dに合わせて正規化した後,上位ビットをくり抜いて加算する.
        // その際に,ビット列の範囲外にアクセスしないように拡張する
        lower_extended_shifted_pr_s = {pr_s, {PD_TABLE_PRI_LEN{1'b0}}};
        lower_extended_shifted_pr_c = {pr_c, {PD_TABLE_PRI_LEN{1'b0}}};
        shifted_pr_upper = lower_extended_shifted_pr_s[PD_TABLE_PRI_LEN+q_idx+d_shift_digit+RADIX_BASIS+1-:PD_TABLE_PRI_LEN+1] + 
                           lower_extended_shifted_pr_c[PD_TABLE_PRI_LEN+q_idx+d_shift_digit+RADIX_BASIS+1-:PD_TABLE_PRI_LEN+1];

        // pr_upperだけcsaでない加算器を用いる.
        // shifted_pr_upper = shifted_pr_s[PM_LEN+d_digit_shift+RADIX_BASIS-:PD_TABLE_PRI_LEN+1] + shifted_pr_c[PM_LEN-1-:PD_TABLE_PRI_LEN+1];
        // 部分剰余の符号ビット上位ビットとdの
        shifted_pr_negative = shifted_pr_upper[PD_TABLE_PRI_LEN];
        if (shifted_pr_negative) begin
          shifted_pr_upper_abs = ~shifted_pr_upper + 1;
        end else begin
          shifted_pr_upper_abs = shifted_pr_upper;
        end
        pr_normalized_sb = shifted_pr_upper_abs[PD_TABLE_PRI_LEN-1:0];

        pm = 0;
        case (pdtable[d_normalized_frac_sb][pr_normalized_sb])
          0: begin
            pm = 0;
          end
          1: begin
            pm = Z_LEN'($signed(d)) << q_idx;
          end
          2: begin
            pm = Z_LEN'($signed({d, 1'b0})) << q_idx;
          end
          default: begin
            // srtテーブルの範囲外は3で埋めてあるが,その場合はエラーにする.
            $display("[ERROR][Divider.sv] table check error");
          end
        endcase

        // 商をpdテーブルから引いて確定する.
        if (shifted_pr_negative ^ d_negative) begin
          // テーブルを引いたものを負に.
          q_negative_next[q_idx+:RADIX_BASIS] = pdtable[d_normalized_frac_sb][pr_normalized_sb];
        end else begin
          // テーブルを引いたものをそのまま商に.
          q_positive_next[q_idx+:RADIX_BASIS] = pdtable[d_normalized_frac_sb][pr_normalized_sb];
          pm = ~pm + 1;
        end


        // 商の分だけdを引いて次のpartial remainderの作成.ここはCSAでよい.
        // 上2ビットは必ず0になるから切り捨てる.
        {pr_c_next, pr_s_next} = csa(pr_s, pr_c, pm);

        // q_idx, state_nextの作成.
        if (q_idx_next == 0) begin
          div_state_next = DIV_POST_PROC;
          q_idx_next = 0;
        end else begin
          div_state_next = DIV_EXECUTING;
          q_idx_next = q_idx - 2;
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
              r = r - Z_LEN'($signed(d));
              q = q + 1;
            end
            3'b011: begin
              r = r + Z_LEN'($signed(d));
              q = q - 1;
            end
            3'b100: begin
              r = r + Z_LEN'($signed(d));
              q = q - 1;
            end
            3'b101: begin
              r = r - Z_LEN'($signed(d));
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
      DIV_DIVIDED_BY_ZERO_ERROR: begin
        // 0除算バグの場合,div系ならrdはすべて1111...みたいな感じで埋めて返す,rem系統ならrs1をrdに入れて返す.
        // そこらへんはDIVもDIVWも共通
        op_out.valid = 1;
        case (op_executing.opcode)
          DIV, DIVU, DIVW, DIVUW: begin
            op_out.rd_val = 64'hffff_ffff_ffff_ffff;
          end
          REM, REMU: begin
            op_out.rd_val = op_executing.rs1_val;
          end
          REMW, REMUW: begin
            op_out.rd_val = 64'($signed(op_executing.rs1_val[31:0]));
          end
          default: begin
            $display("[ERROR][Divider.sv] divided by 0 opcode error");
          end
        endcase
        div_state_next = DIV_IDLE;
      end
      DIV_OVERFLOW_ERROR: begin
        // overflowバグ.INT_MIN / -1で起こる.
        //
        //   DIV  overflow -> quotient = dividend
        //   REM  overflow -> remainder = 0
        //   DIVW overflow -> quotient = sign_extend(32'h8000_0000)
        //   REMW overflow -> remainder = 0
        //
        // unsigned系 DIVU/DIVUW/REMU/REMUW では overflow は発生しない
        op_out.valid = 1'b1;
        unique case (op_executing.opcode)
          DIV: begin
            op_out.rd_val = 64'h8000_0000_0000_0000;
          end
          REM: begin
            op_out.rd_val = 64'b0;
          end
          DIVW: begin
            op_out.rd_val = 64'hffff_ffff_8000_0000;
          end
          REMW: begin
            op_out.rd_val = 64'b0;
          end
          default: begin
            op_out.valid  = 1'b0;
            op_out.rd_val = 64'b0;
            $display("[ERROR][Divider.sv] overflow opcode error");
          end
        endcase
        div_state_next = DIV_IDLE;

      end
      default: begin
        $display("[ERROR]");
      end
    endcase

    // flush_inが入る場合,強制的にリセット
    if (flush_in) begin
      div_state_next = DIV_IDLE;
      op_out.valid   = 0;
    end


  end


  // always_ff @(posedge clock) begin
  //   if (!reset && !flush_in) begin
  //     if (div_state == DIV_EXECUTING) begin
  //       $display("[LOG][Divider.sv] q_idx:%0d q:%b q_negative:%b", q_idx,
  //                pdtable[d_normalized_frac_sb][pr_normalized_sb], shifted_pr_negative ^ d_negative);
  //       $display("[LOG][Divider.sv] pr_s:%b", pr_s);
  //       $display("[LOG][Divider.sv] pr_c:%b", pr_c);
  //     end

  //     if (div_state == DIV_POST_PROC) begin
  //       $display("[LOG][Divider.sv] POST_PROC opcode:%0d rd_val:%h", op_executing.opcode,
  //                op_out.rd_val);
  //     end
  //   end
  // end

  // --------------------------------------------------------
  // stall_out
  // --------------------------------------------------------
  // 次のサイクルで命令を受け取るか.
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
      op_executing <= '{opcode: NOP, default: 0};

      // z,d
      z <= 0;
      d <= 0;
      d_negative <= 0;
      d_normalized_frac_sb <= 0;
      d_shift_digit <= 0;

      // pr
      pr_s <= 0;
      pr_c <= 0;

      // q
      q_positive <= 0;
      q_negative <= 0;
      q_idx <= 0;

    end else begin
      div_state <= div_state_next;
      op_executing <= op_executing_next;

      // z,d
      z <= z_next;
      d <= d_next;
      d_negative <= d_negative_next;
      d_normalized_frac_sb <= d_normalized_frac_sb_next;
      d_shift_digit <= d_shift_digit_next;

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
