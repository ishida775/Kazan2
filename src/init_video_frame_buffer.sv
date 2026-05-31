`timescale 1ns / 1ps

// Video Frame Buffer Write の AXI4-Lite control port を
// リセット解除後に 1 回だけ初期化する.
//
// packed format 前提なら Plane1 だけでよい.
// semi-planar / 3-planar を使う場合は USE_PLANE2 / USE_PLANE3 を有効にする.
//
// 注意:
// - この interface は 32-bit 書き込みデータしか持たないので、ここでは
//   buffer address も 32-bit として扱っている.
// - 読み出しチャネルは使わないため常に idle にしている.

module init_video_frame_buffer #(
    parameter logic [31:0] FRAME_WIDTH      = 32'd640,
    parameter logic [31:0] FRAME_HEIGHT     = 32'd480,
    parameter logic [31:0] FRAME_STRIDE     = FRAME_WIDTH * 4,  // RGBX8なら width*4
    parameter logic [31:0] MEMORY_FORMAT    = 32'd10,           // RGBX8
    parameter logic [31:0] PLANE1_BASE_ADDR = 32'h0600_0000,    // 開始アドレス
    parameter bit          USE_PLANE2       = 1'b0,
    parameter logic [31:0] PLANE2_BASE_ADDR = 32'd0,
    parameter bit          USE_PLANE3       = 1'b0,
    parameter logic [31:0] PLANE3_BASE_ADDR = 32'd0,
    parameter bit          AUTO_RESTART     = 1'b1
) (
    input logic clock,
    input logic reset,

    AXI_frame_buffer_ctrl_if.master axi_fb_ctrl_port
);

  // ---- Register offsets (low 7 bits only) ----
  localparam logic [6:0] REG_CONTROL = 7'h00;
  localparam logic [6:0] REG_GIE = 7'h04;
  localparam logic [6:0] REG_IER = 7'h08;
  localparam logic [6:0] REG_WIDTH = 7'h10;
  localparam logic [6:0] REG_HEIGHT = 7'h18;
  localparam logic [6:0] REG_STRIDE = 7'h20;
  localparam logic [6:0] REG_FMT = 7'h28;
  localparam logic [6:0] REG_PLANE1 = 7'h30;
  localparam logic [6:0] REG_PLANE2 = 7'h3C;
  localparam logic [6:0] REG_PLANE3 = 7'h54;  // Frame Buffer Write 側

  // 3-planar なら plane2 も必要
  localparam bit WRITE_PLANE2 = (USE_PLANE2 || USE_PLANE3);

  typedef enum logic [3:0] {
    STEP_GIE,
    STEP_IER,
    STEP_WIDTH,
    STEP_HEIGHT,
    STEP_STRIDE,
    STEP_FMT,
    STEP_PLANE1,
    STEP_PLANE2,
    STEP_PLANE3,
    STEP_CTRL,
    STEP_DONE
  } step_t;

  typedef enum logic [1:0] {
    ST_SEND,    // AW/W を送る
    ST_WAIT_B,  // B を待つ
    ST_DONE
  } state_t;

  step_t step;
  state_t state;

  logic awvalid_q, wvalid_q, bready_q;
  logic aw_seen_q, w_seen_q;

  logic [6:0] current_addr;
  logic [31:0] current_data;
  step_t next_step;

  // -----------------------------
  // Drive unused read channel idle
  // -----------------------------
  assign axi_fb_ctrl_port.araddr  = 7'd0;
  assign axi_fb_ctrl_port.arvalid = 1'b0;
  assign axi_fb_ctrl_port.rready  = 1'b0;

  // -----------------------------
  // Drive write channel
  // -----------------------------
  assign axi_fb_ctrl_port.awaddr  = current_addr;
  assign axi_fb_ctrl_port.awvalid = awvalid_q;

  assign axi_fb_ctrl_port.wdata   = current_data;
  assign axi_fb_ctrl_port.wstrb   = 4'hF;
  assign axi_fb_ctrl_port.wvalid  = wvalid_q;

  assign axi_fb_ctrl_port.bready  = bready_q;

  // -----------------------------
  // Current register write payload
  // -----------------------------
  always_comb begin
    current_addr = REG_CONTROL;
    current_data = 32'd0;

    unique case (step)
      STEP_GIE: begin
        current_addr = REG_GIE;
        current_data = 32'd0;  // interrupt disable
      end
      STEP_IER: begin
        current_addr = REG_IER;
        current_data = 32'd0;  // interrupt disable
      end
      STEP_WIDTH: begin
        current_addr = REG_WIDTH;
        current_data = FRAME_WIDTH;
      end
      STEP_HEIGHT: begin
        current_addr = REG_HEIGHT;
        current_data = FRAME_HEIGHT;
      end
      STEP_STRIDE: begin
        current_addr = REG_STRIDE;
        current_data = FRAME_STRIDE;
      end
      STEP_FMT: begin
        current_addr = REG_FMT;
        current_data = MEMORY_FORMAT;
      end
      STEP_PLANE1: begin
        current_addr = REG_PLANE1;
        current_data = PLANE1_BASE_ADDR;
      end
      STEP_PLANE2: begin
        current_addr = REG_PLANE2;
        current_data = PLANE2_BASE_ADDR;
      end
      STEP_PLANE3: begin
        current_addr = REG_PLANE3;
        current_data = PLANE3_BASE_ADDR;
      end
      STEP_CTRL: begin
        current_addr = REG_CONTROL;
        current_data = AUTO_RESTART ? 32'h0000_0081 : 32'h0000_0001;
        // bit0  = ap_start
        // bit7  = auto_restart
      end
      default: begin
        current_addr = REG_CONTROL;
        current_data = 32'd0;
      end
    endcase
  end

  // -----------------------------
  // Step progression
  // -----------------------------
  always_comb begin
    unique case (step)
      STEP_GIE:    next_step = STEP_IER;
      STEP_IER:    next_step = STEP_WIDTH;
      STEP_WIDTH:  next_step = STEP_HEIGHT;
      STEP_HEIGHT: next_step = STEP_STRIDE;
      STEP_STRIDE: next_step = STEP_FMT;
      STEP_FMT:    next_step = STEP_PLANE1;
      STEP_PLANE1: next_step = WRITE_PLANE2 ? STEP_PLANE2 : STEP_CTRL;
      STEP_PLANE2: next_step = USE_PLANE3 ? STEP_PLANE3 : STEP_CTRL;
      STEP_PLANE3: next_step = STEP_CTRL;
      STEP_CTRL:   next_step = STEP_DONE;
      default:     next_step = STEP_DONE;
    endcase
  end

  // -----------------------------
  // AXI4-Lite write FSM
  // -----------------------------
  always_ff @(posedge clock) begin
    if (reset) begin
      state     <= ST_SEND;
      step      <= STEP_GIE;

      awvalid_q <= 1'b0;
      wvalid_q  <= 1'b0;
      bready_q  <= 1'b0;

      aw_seen_q <= 1'b0;
      w_seen_q  <= 1'b0;
    end else begin
      unique case (state)
        ST_SEND: begin
          // まだ受理されていない側は VALID を立て続ける
          awvalid_q <= ~aw_seen_q;
          wvalid_q  <= ~w_seen_q;
          bready_q  <= 1'b0;

          // AW handshake
          if (!aw_seen_q && awvalid_q && axi_fb_ctrl_port.awready) begin
            aw_seen_q <= 1'b1;
            awvalid_q <= 1'b0;
          end

          // W handshake
          if (!w_seen_q && wvalid_q && axi_fb_ctrl_port.wready) begin
            w_seen_q <= 1'b1;
            wvalid_q <= 1'b0;
          end

          // 今サイクルで handshake が終わる場合も含めて判定
          if ( ((aw_seen_q) || (awvalid_q && axi_fb_ctrl_port.awready)) &&
               ((w_seen_q)  || (wvalid_q  && axi_fb_ctrl_port.wready)) ) begin
            awvalid_q <= 1'b0;
            wvalid_q  <= 1'b0;
            bready_q  <= 1'b1;
            state     <= ST_WAIT_B;
          end
        end

        ST_WAIT_B: begin
          awvalid_q <= 1'b0;
          wvalid_q  <= 1'b0;
          bready_q  <= 1'b1;

          if (axi_fb_ctrl_port.bvalid) begin
            bready_q  <= 1'b0;
            aw_seen_q <= 1'b0;
            w_seen_q  <= 1'b0;
            step      <= next_step;

            if (next_step == STEP_DONE) begin
              state <= ST_DONE;
            end else begin
              state <= ST_SEND;
            end
          end
        end

        ST_DONE: begin
          awvalid_q <= 1'b0;
          wvalid_q  <= 1'b0;
          bready_q  <= 1'b0;
          aw_seen_q <= 1'b0;
          w_seen_q  <= 1'b0;
          state     <= ST_DONE;
          step      <= STEP_DONE;
        end

        default: begin
          state <= ST_DONE;
          step <= STEP_DONE;

          awvalid_q <= 1'b0;
          wvalid_q <= 1'b0;
          bready_q <= 1'b0;
          aw_seen_q <= 1'b0;
          w_seen_q <= 1'b0;
        end
      endcase
    end
  end

endmodule
