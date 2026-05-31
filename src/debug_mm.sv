`timescale 1ns / 1ps

`include "HART_DEFS.svh"
`include "COMMON_PARAMS.svh"
`include "CACHE_PROPS.svh"


// kv260のdramに繋がないでもはじめの方の命令だけ実行できるように,
// kernelでなくテスト用のコードを書いたメモリ

module debug_mm
  import HART_DEFS::*;
  import COMMON_PARAMS::*;
  import CACHE_PROPS::*;
(
    input logic clock,
    input logic reset,
    mm_if.host icache_port,
    mm_if.host dcache_port
);

  localparam int unsigned MEM_SIZE = 32;


  // 64bit単位でやり取りを行うため.
  localparam int unsigned MEM_BLOCK_OFFSET_WIDTH = $clog2(8);
  localparam int unsigned MEM_BLOCK_OFFSET_LSB = 0;
  localparam int unsigned MEM_BLOCK_OFFSET_MSB = MEM_BLOCK_OFFSET_LSB + MEM_BLOCK_OFFSET_WIDTH - 1;

  localparam int unsigned MEM_BLOCK_IDX_WIDTH = $clog2(MEM_SIZE);
  localparam int unsigned MEM_BLOCK_IDX_LSB = MEM_BLOCK_OFFSET_MSB + 1;
  localparam int unsigned MEM_BLOCK_IDX_MSB = MEM_BLOCK_IDX_LSB + MEM_BLOCK_IDX_WIDTH - 1;

  logic [63:0] mem[MEM_SIZE];

  initial begin
    for (int i = 0; i < 32; i++) begin
      mem[i] = 64'h00000013_00000013;  // nop; nop
    end

    // RISC-V little endian:
    // mem[n][31:0]  = PC + 0 の命令
    // mem[n][63:32] = PC + 4 の命令

    mem[0] = 64'h00700113_00500093;
    // addi x1, x0, 5
    // addi x2, x0, 7

    mem[1] = 64'h40110233_002081b3;
    // add  x3, x1, x2    // x3 = 12
    // sub  x4, x2, x1    // x4 = 2

    mem[2] = 64'h0020e333_0020c2b3;
    // xor  x5, x1, x2
    // or   x6, x1, x2

    mem[3] = 64'h00209433_0020f3b3;
    // and  x7, x1, x2
    // sll  x8, x1, x2

    mem[4] = 64'h40115533_001154b3;
    // srl  x9,  x2, x1
    // sra  x10, x2, x1

    mem[5] = 64'h00a20613_fff18593;
    // addi x11, x3, -1
    // addi x12, x4, 10

    mem[6] = 64'h40b60733_00c586b3;
    // add  x13, x11, x12
    // sub  x14, x12, x11

    mem[7] = 64'h00d7f833_00e6c7b3;
    // xor  x15, x13, x14
    // and  x16, x15, x13
  end

  always_comb begin
    icache_port.ready = 1;
    dcache_port.ready = 1;
  end

  mm_req_t icache_req[NUM_OF_ICACHE_REQ_OUT];
  always_comb begin
    for (int unsigned i = 0; i < NUM_OF_ICACHE_REQ_OUT; i++) begin
      icache_req[i] = icache_port.req[i];
    end
  end

  // (* mark_debug="true"*) logic icache_res_valid[NUM_OF_ICACHE_REQ_OUT];
  // always_comb begin
  //   for (int unsigned i = 0; i < NUM_OF_ICACHE_REQ_OUT; i++) begin
  //     icache_res_valid[i] = icache_port.res[i].valid;
  //   end
  // end

  always_ff @(posedge clock) begin
    if (reset) begin
    end else begin

      // icache_port
      for (int unsigned i = 0; i < NUM_OF_ICACHE_REQ_OUT; i++) begin
        if (icache_port.req[i].valid) begin
          if (icache_port.req[i].is_write) begin

            // 書き込み
            mem[icache_port.req[i].paddr_mig_aligned[MEM_BLOCK_IDX_MSB:MEM_BLOCK_IDX_LSB]] <= icache_port.req[i].data;
            icache_port.res[i] <= '{default: 0};
          end else begin
            // 読み込み
            // リトルエンディアン.
            icache_port.res[i] <= '{
                valid: 1,
                id: icache_port.req[i].id,
                id_sub: icache_port.req[i].id_sub,
                paddr_mig_aligned: icache_port.req[i].paddr_mig_aligned,
                data:
                mem[
                icache_port.req[i].paddr_mig_aligned[MEM_BLOCK_IDX_MSB:MEM_BLOCK_IDX_LSB]
                ]
            };
          end
        end else begin
          // リクエストが無い場合.
          icache_port.res[i] <= '{default: 0};
        end
      end

      // dcache_port
      for (int unsigned i = 0; i < NUM_OF_DCACHE_REQ_OUT; i++) begin
        if (dcache_port.req[i].valid) begin
          if (dcache_port.req[i].is_write) begin

            // 書き込み
            mem[dcache_port.req[i].paddr_mig_aligned[MEM_BLOCK_IDX_MSB:MEM_BLOCK_IDX_LSB]] <= dcache_port.req[i].data;
            dcache_port.res[i] <= '{default: 0};
          end else begin
            // 読み込み
            // リトルエンディアン.
            dcache_port.res[i] <= '{
                valid: 1,
                id: dcache_port.req[i].id,
                id_sub: dcache_port.req[i].id_sub,
                paddr_mig_aligned: dcache_port.req[i].paddr_mig_aligned,
                data:
                mem[
                dcache_port.req[i].paddr_mig_aligned[MEM_BLOCK_IDX_MSB:MEM_BLOCK_IDX_LSB]
                ]
            };
          end
        end else begin
          // リクエストが無い場合.
          dcache_port.res[i] <= '{default: 0};
        end
      end


    end
  end


endmodule
