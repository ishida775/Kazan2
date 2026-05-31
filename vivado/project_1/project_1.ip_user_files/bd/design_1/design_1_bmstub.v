// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// Copyright 2022-2026 Advanced Micro Devices, Inc. All Rights Reserved.
// -------------------------------------------------------------------------------

`timescale 1 ps / 1 ps

(* BLOCK_STUB = "true" *)
module design_1 (
  cts,
  led0,
  led1,
  led2,
  rts,
  rxd,
  txd,
  btn
);

  (* X_INTERFACE_IGNORE = "true" *)
  input cts;
  (* X_INTERFACE_IGNORE = "true" *)
  output led0;
  (* X_INTERFACE_IGNORE = "true" *)
  output led1;
  (* X_INTERFACE_IGNORE = "true" *)
  output led2;
  (* X_INTERFACE_IGNORE = "true" *)
  output rts;
  (* X_INTERFACE_IGNORE = "true" *)
  input rxd;
  (* X_INTERFACE_IGNORE = "true" *)
  output txd;
  (* X_INTERFACE_IGNORE = "true" *)
  input btn;

  // stub module has no contents

endmodule
