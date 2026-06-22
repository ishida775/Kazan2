//Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
//Copyright 2022-2024 Advanced Micro Devices, Inc. All Rights Reserved.
//--------------------------------------------------------------------------------
//Tool Version: Vivado v.2024.2 (lin64) Build 5239630 Fri Nov 08 22:34:34 MST 2024
//Date        : Mon Jun 22 20:11:36 2026
//Host        : EE00077 running 64-bit Ubuntu 24.04.4 LTS
//Command     : generate_target design_1_wrapper.bd
//Design      : design_1_wrapper
//Purpose     : IP block netlist
//--------------------------------------------------------------------------------
`timescale 1 ps / 1 ps

module design_1_wrapper
   (btn,
    cts,
    led0,
    led1,
    led2,
    rts,
    rxd,
    txd);
  input btn;
  input cts;
  output led0;
  output led1;
  output led2;
  output rts;
  input rxd;
  output txd;

  wire btn;
  wire cts;
  wire led0;
  wire led1;
  wire led2;
  wire rts;
  wire rxd;
  wire txd;

  design_1 design_1_i
       (.btn(btn),
        .cts(cts),
        .led0(led0),
        .led1(led1),
        .led2(led2),
        .rts(rts),
        .rxd(rxd),
        .txd(txd));
endmodule
