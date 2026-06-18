`timescale 1ps / 1ps

// 乗算ユニット
// kv260でのdspはDSP48Eであり,27bit*18bitの乗算の結果として45bitを返す.
// 64bitの乗算を行う上で,16bit単位に分割して,１つ目のサイクルで16個のdspを並列に回し,第2,第3サイクルで加算を行う

`include "COMMON_PARAMS.svh"
`include "HART_DEFS.svh"

module Multiplier
  import COMMON_PARAMS::*;
  import HART_DEFS::*;
(
    input  vuop_back_t   op_in,
    output vuop_result_t op_out
);

  logic [63:0] rs1;
  logic [63:0] rs2;

  (* use_dsp = "yes" *)
  logic [127:0] product_unsigned;

  logic [63:0] product_hi_ss;
  logic [63:0] product_hi_su;
  logic [63:0] product_hi_uu;



  always_comb begin
    op_out = '0;

    rs1 = op_in.rs1_val;
    rs2 = op_in.rs2_val;

    product_unsigned = op_in.rs1_val * op_in.rs2_val;

    // MULHU: unsigned × unsigned
    product_hi_uu = product_unsigned[127:64];

    // MULHSU: signed rs1 × unsigned rs2
    product_hi_su = product_unsigned[127:64] - (op_in.rs1_val[63] ? op_in.rs2_val : 64'b0);

    // MULH: signed × signed
    product_hi_ss = product_unsigned[127:64] - (op_in.rs1_val[63] ? op_in.rs2_val : 64'b0)
                                             - (op_in.rs2_val[63] ? op_in.rs1_val : 64'b0);

    case (op_in.opcode)
      MUL: begin
        op_out.rd_val = product_unsigned[63:0];
      end

      MULH: begin
        op_out.rd_val = product_hi_ss;
      end

      MULHSU: begin
        op_out.rd_val = product_hi_su;
      end

      MULHU: begin
        op_out.rd_val = product_hi_uu;
      end

      MULW: begin

      end

      default: begin
        op_out.rd_val = '0;
      end
    endcase
  end


endmodule
