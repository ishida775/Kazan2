`timescale 1ns / 1ps

// 入力された文字を 8x16 font を用いて AXI4-Stream Video として出力する。
// - 640x480 active only
// - 8x16 font
// - 80x30 text screen
// - print_en_vivado が 1 のサイクルで 1 文字受け取る
// - LF(0x0A), CR(0x0D) を簡易対応
// - 画面末尾まで行ったら先頭に戻る
//
// font8x16.mem の形式:
//   1行 = 1文字
//   32 hex digits = 128bit = 16byte = 8x16 font の 16 行
//   行番号 = ASCII code
//
// 例:
//   0x41 ('A') に対応する行には
//   0000000018242442427E424242420000
//   のような値を置く
// https://www.amd.com/content/dam/amd/en/documents/products/adaptive-socs-and-fpgas/technologies/axi4-stream-video-ip-and-system-design-guide.pdf
// 

module gen_axi4_stream #(
    parameter int unsigned H_ACTIVE  = 640,
    parameter int unsigned V_ACTIVE  = 480,
    parameter int unsigned FONT_W    = 8,
    parameter int unsigned FONT_H    = 16,
    parameter int unsigned TEXT_COLS = 80,
    parameter int unsigned TEXT_ROWS = 30
) (
    input logic clock,
    input logic reset,

    // AXI4-Stream Video 出力
    AXI_stream_if.master axi_stream_port,

    // 新しい char の入力
    input logic       print_en_vivado,
    input logic [7:0] print_char_vivado
);

  localparam int unsigned SCREEN_CHARS = TEXT_COLS * TEXT_ROWS;
  localparam int unsigned X_W = (H_ACTIVE <= 1) ? 1 : $clog2(H_ACTIVE);
  localparam int unsigned Y_W = (V_ACTIVE <= 1) ? 1 : $clog2(V_ACTIVE);
  localparam int unsigned CURSOR_X_W = (TEXT_COLS <= 1) ? 1 : $clog2(TEXT_COLS);
  localparam int unsigned CURSOR_Y_W = (TEXT_ROWS <= 1) ? 1 : $clog2(TEXT_ROWS);

  // ----------------------------------------------------------------------------
  // font ROM
  // ----------------------------------------------------------------------------
  // 1 entry = 1 character = 128bit = 16 rows x 8bit
  logic [127:0] font_rom[128];

  initial begin
    $readmemh("font_data.hex", font_rom);
  end

  // ----------------------------------------------------------------------------
  // 画面上に表示されるテキストを保存.
  // ----------------------------------------------------------------------------
  logic [7:0] text_mem[SCREEN_CHARS];

  initial begin
    for (int i = 0; i < SCREEN_CHARS; i++) begin
      // spaceで初期化.
      text_mem[i] = 8'h20;
    end
  end

  // ----------------------------------------------------------------------------
  // vram上の文字入力のカーソル
  // ----------------------------------------------------------------------------
  logic [CURSOR_X_W-1:0] cursor_x;
  logic [CURSOR_Y_W-1:0] cursor_y;

  // ----------------------------------------------------------------------------
  // 映像出力用のポインタ.
  // ----------------------------------------------------------------------------
  logic [X_W-1:0] x;
  logic [Y_W-1:0] y;

  // ----------------------------------------------------------------------------
  // vramへの文字の書き込み.
  // ----------------------------------------------------------------------------
  always_ff @(posedge clock) begin
    if (reset) begin
      cursor_x <= '0;
      cursor_y <= '0;
    end else begin
      if (print_en_vivado) begin
        if (print_char_vivado == 8'h0A) begin
          // LF
          cursor_x <= '0;
          if (cursor_y == CURSOR_Y_W'(TEXT_ROWS) - 1) begin
            cursor_y <= '0;
          end else begin
            cursor_y <= cursor_y + 1'b1;
          end
        end else if (print_char_vivado == 8'h0D) begin
          // CR
          cursor_x <= '0;
        end else begin
          // 通常文字
          text_mem[32'(cursor_y)*TEXT_COLS+32'(cursor_x)] <= print_char_vivado;

          if (cursor_x == CURSOR_X_W'(TEXT_COLS - 1)) begin
            cursor_x <= '0;
            if (cursor_y == CURSOR_Y_W'(TEXT_ROWS - 1)) begin
              cursor_y <= '0;
            end else begin
              cursor_y <= cursor_y + 1'b1;
            end
          end else begin
            cursor_x <= cursor_x + 1'b1;
          end
        end
      end
    end
  end

  // ----------------------------------------------------------------------------
  // 映像出力する位置の移動.
  // ----------------------------------------------------------------------------
  always_ff @(posedge clock) begin
    if (reset) begin
      x <= '0;
      y <= '0;
    end else begin
      if (axi_stream_port.tready) begin
        if (x == X_W'(H_ACTIVE) - 1) begin
          x <= '0;
          if (y == Y_W'(V_ACTIVE) - 1) begin
            y <= '0;
          end else begin
            y <= y + 1'b1;
          end
        end else begin
          x <= x + 1'b1;
        end
      end
    end
  end

  // ----------------------------------------------------------------------------
  // x,yに基づいて画像のpixelを出力する.
  // ----------------------------------------------------------------------------
  logic [7:0] current_char;
  logic [7:0] current_font_row;
  logic pixel_on;

  always_comb begin
    int unsigned char_col;
    int unsigned char_row;
    int unsigned glyph_x;
    int unsigned glyph_y;
    int unsigned text_idx;

    // text_memでのxとy.どの文字かを指定する
    char_col = 32'(x) / FONT_W;
    char_row = 32'(y) / FONT_H;
    text_idx = char_row * TEXT_COLS + char_col;

    // 文字の中でどのピクセルを表示するか.
    glyph_x = 32'(x) % FONT_W;
    glyph_y = 32'(y) % FONT_H;

    current_char = text_mem[text_idx];

    // font は 0..127 を仮定
    current_font_row = font_rom[current_char[6:0]][127-glyph_y*8-:8];

    // MSB を左端ピクセルとする
    pixel_on = current_font_row[7-glyph_x];

  end

  // ----------------------------------------------------------------------------
  // AXI4-Stream 形式への出力.
  // ----------------------------------------------------------------------------
  always_comb begin
    axi_stream_port.tvalid = !reset;
    axi_stream_port.tdata  = pixel_on ? '1 : '0;
    // 行の終わりか.
    axi_stream_port.tlast  = (x == X_W'(H_ACTIVE) - 1);
    // フレームの開始地点ではtuser == 1にするらしい.
    axi_stream_port.tuser  = (x == 0 && y == 0);  // start of frame
  end

endmodule
