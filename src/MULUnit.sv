`timescale 1ps / 1ps

// 乗算ユニット
// kv260でのdspはDSP48Eであり,27bit*18bitの乗算の結果として45bitを返す.
// 64bitの乗算を行う上で,16bit単位に分割して,１つ目のサイクルで16個のdspを並列に回し,第2,第3サイクルで加算を行う

`include "COMMON_PARAMS.svh"
`include "HART_DEFS.svh"

module MULUnit
  import COMMON_PARAMS::*;
  import HART_DEFS::*;
(
    input logic clock,
    input logic reset,
    input vuop_back_t op_in,
    output vuop_result_t op_out
);

  // 乗算の入力を16bit単位に分割する.
  logic [15:0] rs1_48, rs1_32, rs1_16, rs1_0;
  logic [15:0] rs2_48, rs2_32, rs2_16, rs2_0;
  always_comb begin

  end


endmodule
