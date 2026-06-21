// (c) Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// (c) Copyright 2022-2026 Advanced Micro Devices, Inc. All rights reserved.
// 
// This file contains confidential and proprietary information
// of AMD and is protected under U.S. and international copyright
// and other intellectual property laws.
// 
// DISCLAIMER
// This disclaimer is not a license and does not grant any
// rights to the materials distributed herewith. Except as
// otherwise provided in a valid license issued to you by
// AMD, and to the maximum extent permitted by applicable
// law: (1) THESE MATERIALS ARE MADE AVAILABLE "AS IS" AND
// WITH ALL FAULTS, AND AMD HEREBY DISCLAIMS ALL WARRANTIES
// AND CONDITIONS, EXPRESS, IMPLIED, OR STATUTORY, INCLUDING
// BUT NOT LIMITED TO WARRANTIES OF MERCHANTABILITY, NON-
// INFRINGEMENT, OR FITNESS FOR ANY PARTICULAR PURPOSE; and
// (2) AMD shall not be liable (whether in contract or tort,
// including negligence, or under any other theory of
// liability) for any loss or damage of any kind or nature
// related to, arising under or in connection with these
// materials, including for any direct, or any indirect,
// special, incidental, or consequential loss or damage
// (including loss of data, profits, goodwill, or any type of
// loss or damage suffered as a result of any action brought
// by a third party) even if such damage or loss was
// reasonably foreseeable or AMD had been advised of the
// possibility of the same.
// 
// CRITICAL APPLICATIONS
// AMD products are not designed or intended to be fail-
// safe, or for use in any application requiring fail-safe
// performance, such as life-support or safety devices or
// systems, Class III medical devices, nuclear facilities,
// applications related to the deployment of airbags, or any
// other applications that could lead to death, personal
// injury, or severe property or environmental damage
// (individually and collectively, "Critical
// Applications"). Customer assumes the sole risk and
// liability of any use of AMD products in Critical
// Applications, subject only to applicable laws and
// regulations governing limitations on product liability.
// 
// THIS COPYRIGHT NOTICE AND DISCLAIMER MUST BE RETAINED AS
// PART OF THIS FILE AT ALL TIMES.
// 
// DO NOT MODIFY THIS FILE.


// IP VLNV: xilinx.com:module_ref:TopWrapper:1.0
// IP Revision: 1

(* X_CORE_INFO = "TopWrapper,Vivado 2024.2" *)
(* CHECK_LICENSE_TYPE = "design_1_TopWrapper_0_0,TopWrapper,{}" *)
(* CORE_GENERATION_INFO = "design_1_TopWrapper_0_0,TopWrapper,{x_ipProduct=Vivado 2024.2,x_ipVendor=xilinx.com,x_ipLibrary=module_ref,x_ipName=TopWrapper,x_ipVersion=1.0,x_ipCoreRevision=1,x_ipLanguage=VERILOG,x_ipSimLanguage=MIXED}" *)
(* IP_DEFINITION_SOURCE = "module_ref" *)
(* DowngradeIPIdentifiedWarnings = "yes" *)
module design_1_TopWrapper_0_0 (
  clock_in,
  reset_in0,
  reset_in1,
  axi_icache_port_awuser,
  axi_icache_port_aruser,
  axi_icache_port_awid,
  axi_icache_port_awaddr,
  axi_icache_port_awlen,
  axi_icache_port_awsize,
  axi_icache_port_awburst,
  axi_icache_port_awlock,
  axi_icache_port_awcache,
  axi_icache_port_awprot,
  axi_icache_port_awvalid,
  axi_icache_port_awready,
  axi_icache_port_wdata,
  axi_icache_port_wstrb,
  axi_icache_port_wlast,
  axi_icache_port_wvalid,
  axi_icache_port_wready,
  axi_icache_port_bid,
  axi_icache_port_bresp,
  axi_icache_port_bvalid,
  axi_icache_port_bready,
  axi_icache_port_arid,
  axi_icache_port_araddr,
  axi_icache_port_arlen,
  axi_icache_port_arsize,
  axi_icache_port_arburst,
  axi_icache_port_arlock,
  axi_icache_port_arcache,
  axi_icache_port_arprot,
  axi_icache_port_arvalid,
  axi_icache_port_arready,
  axi_icache_port_rid,
  axi_icache_port_rdata,
  axi_icache_port_rresp,
  axi_icache_port_rlast,
  axi_icache_port_rvalid,
  axi_icache_port_rready,
  axi_icache_port_awqos,
  axi_icache_port_arqos,
  axi_dcache_port_awuser,
  axi_dcache_port_aruser,
  axi_dcache_port_awid,
  axi_dcache_port_awaddr,
  axi_dcache_port_awlen,
  axi_dcache_port_awsize,
  axi_dcache_port_awburst,
  axi_dcache_port_awlock,
  axi_dcache_port_awcache,
  axi_dcache_port_awprot,
  axi_dcache_port_awvalid,
  axi_dcache_port_awready,
  axi_dcache_port_wdata,
  axi_dcache_port_wstrb,
  axi_dcache_port_wlast,
  axi_dcache_port_wvalid,
  axi_dcache_port_wready,
  axi_dcache_port_bid,
  axi_dcache_port_bresp,
  axi_dcache_port_bvalid,
  axi_dcache_port_bready,
  axi_dcache_port_arid,
  axi_dcache_port_araddr,
  axi_dcache_port_arlen,
  axi_dcache_port_arsize,
  axi_dcache_port_arburst,
  axi_dcache_port_arlock,
  axi_dcache_port_arcache,
  axi_dcache_port_arprot,
  axi_dcache_port_arvalid,
  axi_dcache_port_arready,
  axi_dcache_port_rid,
  axi_dcache_port_rdata,
  axi_dcache_port_rresp,
  axi_dcache_port_rlast,
  axi_dcache_port_rvalid,
  axi_dcache_port_rready,
  axi_dcache_port_awqos,
  axi_dcache_port_arqos,
  rts,
  cts,
  rxd,
  txd,
  resetn_in2,
  led0,
  led1,
  led2
);

(* X_INTERFACE_INFO = "xilinx.com:signal:clock:1.0 clock_in CLK" *)
(* X_INTERFACE_MODE = "slave" *)
(* X_INTERFACE_PARAMETER = "XIL_INTERFACENAME clock_in, ASSOCIATED_BUSIF axi_dcache_port:axi_icache_port, ASSOCIATED_RESET reset_in0:reset_in1, FREQ_HZ 11999880, FREQ_TOLERANCE_HZ 0, PHASE 0.0, CLK_DOMAIN design_1_zynq_ultra_ps_e_0_0_pl_clk0, INSERT_VIP 0" *)
input wire clock_in;
(* X_INTERFACE_INFO = "xilinx.com:signal:reset:1.0 reset_in0 RST" *)
(* X_INTERFACE_MODE = "slave" *)
(* X_INTERFACE_PARAMETER = "XIL_INTERFACENAME reset_in0, POLARITY ACTIVE_HIGH, INSERT_VIP 0" *)
input wire reset_in0;
(* X_INTERFACE_INFO = "xilinx.com:signal:reset:1.0 reset_in1 RST" *)
(* X_INTERFACE_MODE = "slave" *)
(* X_INTERFACE_PARAMETER = "XIL_INTERFACENAME reset_in1, POLARITY ACTIVE_HIGH, INSERT_VIP 0" *)
input wire reset_in1;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port AWUSER" *)
(* X_INTERFACE_MODE = "master" *)
(* X_INTERFACE_PARAMETER = "XIL_INTERFACENAME axi_icache_port, DATA_WIDTH 128, PROTOCOL AXI4, FREQ_HZ 11999880, ID_WIDTH 6, ADDR_WIDTH 49, AWUSER_WIDTH 1, ARUSER_WIDTH 1, WUSER_WIDTH 0, RUSER_WIDTH 0, BUSER_WIDTH 0, READ_WRITE_MODE READ_WRITE, HAS_BURST 1, HAS_LOCK 1, HAS_PROT 1, HAS_CACHE 1, HAS_QOS 1, HAS_REGION 0, HAS_WSTRB 1, HAS_BRESP 1, HAS_RRESP 1, SUPPORTS_NARROW_BURST 1, NUM_READ_OUTSTANDING 2, NUM_WRITE_OUTSTANDING 2, MAX_BURST_LENGTH 256, PHASE 0.0, CLK_DOMAIN design_1_zynq_ultra_ps_e_0_0_pl_clk0, NUM_READ_THREA\
DS 1, NUM_WRITE_THREADS 1, RUSER_BITS_PER_BYTE 0, WUSER_BITS_PER_BYTE 0, INSERT_VIP 0" *)
output wire axi_icache_port_awuser;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port ARUSER" *)
output wire axi_icache_port_aruser;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port AWID" *)
output wire [5 : 0] axi_icache_port_awid;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port AWADDR" *)
output wire [48 : 0] axi_icache_port_awaddr;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port AWLEN" *)
output wire [7 : 0] axi_icache_port_awlen;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port AWSIZE" *)
output wire [2 : 0] axi_icache_port_awsize;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port AWBURST" *)
output wire [1 : 0] axi_icache_port_awburst;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port AWLOCK" *)
output wire axi_icache_port_awlock;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port AWCACHE" *)
output wire [3 : 0] axi_icache_port_awcache;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port AWPROT" *)
output wire [2 : 0] axi_icache_port_awprot;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port AWVALID" *)
output wire axi_icache_port_awvalid;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port AWREADY" *)
input wire axi_icache_port_awready;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port WDATA" *)
output wire [127 : 0] axi_icache_port_wdata;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port WSTRB" *)
output wire [15 : 0] axi_icache_port_wstrb;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port WLAST" *)
output wire axi_icache_port_wlast;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port WVALID" *)
output wire axi_icache_port_wvalid;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port WREADY" *)
input wire axi_icache_port_wready;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port BID" *)
input wire [5 : 0] axi_icache_port_bid;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port BRESP" *)
input wire [1 : 0] axi_icache_port_bresp;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port BVALID" *)
input wire axi_icache_port_bvalid;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port BREADY" *)
output wire axi_icache_port_bready;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port ARID" *)
output wire [5 : 0] axi_icache_port_arid;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port ARADDR" *)
output wire [48 : 0] axi_icache_port_araddr;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port ARLEN" *)
output wire [7 : 0] axi_icache_port_arlen;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port ARSIZE" *)
output wire [2 : 0] axi_icache_port_arsize;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port ARBURST" *)
output wire [1 : 0] axi_icache_port_arburst;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port ARLOCK" *)
output wire axi_icache_port_arlock;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port ARCACHE" *)
output wire [3 : 0] axi_icache_port_arcache;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port ARPROT" *)
output wire [2 : 0] axi_icache_port_arprot;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port ARVALID" *)
output wire axi_icache_port_arvalid;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port ARREADY" *)
input wire axi_icache_port_arready;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port RID" *)
input wire [5 : 0] axi_icache_port_rid;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port RDATA" *)
input wire [127 : 0] axi_icache_port_rdata;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port RRESP" *)
input wire [1 : 0] axi_icache_port_rresp;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port RLAST" *)
input wire axi_icache_port_rlast;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port RVALID" *)
input wire axi_icache_port_rvalid;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port RREADY" *)
output wire axi_icache_port_rready;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port AWQOS" *)
output wire [3 : 0] axi_icache_port_awqos;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_icache_port ARQOS" *)
output wire [3 : 0] axi_icache_port_arqos;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port AWUSER" *)
(* X_INTERFACE_MODE = "master" *)
(* X_INTERFACE_PARAMETER = "XIL_INTERFACENAME axi_dcache_port, DATA_WIDTH 64, PROTOCOL AXI4, FREQ_HZ 11999880, ID_WIDTH 6, ADDR_WIDTH 49, AWUSER_WIDTH 1, ARUSER_WIDTH 1, WUSER_WIDTH 0, RUSER_WIDTH 0, BUSER_WIDTH 0, READ_WRITE_MODE READ_WRITE, HAS_BURST 1, HAS_LOCK 1, HAS_PROT 1, HAS_CACHE 1, HAS_QOS 1, HAS_REGION 0, HAS_WSTRB 1, HAS_BRESP 1, HAS_RRESP 1, SUPPORTS_NARROW_BURST 1, NUM_READ_OUTSTANDING 2, NUM_WRITE_OUTSTANDING 2, MAX_BURST_LENGTH 256, PHASE 0.0, CLK_DOMAIN design_1_zynq_ultra_ps_e_0_0_pl_clk0, NUM_READ_THREAD\
S 1, NUM_WRITE_THREADS 1, RUSER_BITS_PER_BYTE 0, WUSER_BITS_PER_BYTE 0, INSERT_VIP 0" *)
output wire axi_dcache_port_awuser;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port ARUSER" *)
output wire axi_dcache_port_aruser;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port AWID" *)
output wire [5 : 0] axi_dcache_port_awid;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port AWADDR" *)
output wire [48 : 0] axi_dcache_port_awaddr;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port AWLEN" *)
output wire [7 : 0] axi_dcache_port_awlen;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port AWSIZE" *)
output wire [2 : 0] axi_dcache_port_awsize;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port AWBURST" *)
output wire [1 : 0] axi_dcache_port_awburst;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port AWLOCK" *)
output wire axi_dcache_port_awlock;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port AWCACHE" *)
output wire [3 : 0] axi_dcache_port_awcache;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port AWPROT" *)
output wire [2 : 0] axi_dcache_port_awprot;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port AWVALID" *)
output wire axi_dcache_port_awvalid;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port AWREADY" *)
input wire axi_dcache_port_awready;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port WDATA" *)
output wire [63 : 0] axi_dcache_port_wdata;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port WSTRB" *)
output wire [7 : 0] axi_dcache_port_wstrb;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port WLAST" *)
output wire axi_dcache_port_wlast;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port WVALID" *)
output wire axi_dcache_port_wvalid;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port WREADY" *)
input wire axi_dcache_port_wready;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port BID" *)
input wire [5 : 0] axi_dcache_port_bid;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port BRESP" *)
input wire [1 : 0] axi_dcache_port_bresp;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port BVALID" *)
input wire axi_dcache_port_bvalid;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port BREADY" *)
output wire axi_dcache_port_bready;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port ARID" *)
output wire [5 : 0] axi_dcache_port_arid;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port ARADDR" *)
output wire [48 : 0] axi_dcache_port_araddr;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port ARLEN" *)
output wire [7 : 0] axi_dcache_port_arlen;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port ARSIZE" *)
output wire [2 : 0] axi_dcache_port_arsize;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port ARBURST" *)
output wire [1 : 0] axi_dcache_port_arburst;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port ARLOCK" *)
output wire axi_dcache_port_arlock;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port ARCACHE" *)
output wire [3 : 0] axi_dcache_port_arcache;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port ARPROT" *)
output wire [2 : 0] axi_dcache_port_arprot;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port ARVALID" *)
output wire axi_dcache_port_arvalid;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port ARREADY" *)
input wire axi_dcache_port_arready;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port RID" *)
input wire [5 : 0] axi_dcache_port_rid;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port RDATA" *)
input wire [63 : 0] axi_dcache_port_rdata;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port RRESP" *)
input wire [1 : 0] axi_dcache_port_rresp;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port RLAST" *)
input wire axi_dcache_port_rlast;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port RVALID" *)
input wire axi_dcache_port_rvalid;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port RREADY" *)
output wire axi_dcache_port_rready;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port AWQOS" *)
output wire [3 : 0] axi_dcache_port_awqos;
(* X_INTERFACE_INFO = "xilinx.com:interface:aximm:1.0 axi_dcache_port ARQOS" *)
output wire [3 : 0] axi_dcache_port_arqos;
output wire rts;
input wire cts;
input wire rxd;
output wire txd;
input wire resetn_in2;
output wire led0;
output wire led1;
output wire led2;

  TopWrapper inst (
    .clock_in(clock_in),
    .reset_in0(reset_in0),
    .reset_in1(reset_in1),
    .axi_icache_port_awuser(axi_icache_port_awuser),
    .axi_icache_port_aruser(axi_icache_port_aruser),
    .axi_icache_port_awid(axi_icache_port_awid),
    .axi_icache_port_awaddr(axi_icache_port_awaddr),
    .axi_icache_port_awlen(axi_icache_port_awlen),
    .axi_icache_port_awsize(axi_icache_port_awsize),
    .axi_icache_port_awburst(axi_icache_port_awburst),
    .axi_icache_port_awlock(axi_icache_port_awlock),
    .axi_icache_port_awcache(axi_icache_port_awcache),
    .axi_icache_port_awprot(axi_icache_port_awprot),
    .axi_icache_port_awvalid(axi_icache_port_awvalid),
    .axi_icache_port_awready(axi_icache_port_awready),
    .axi_icache_port_wdata(axi_icache_port_wdata),
    .axi_icache_port_wstrb(axi_icache_port_wstrb),
    .axi_icache_port_wlast(axi_icache_port_wlast),
    .axi_icache_port_wvalid(axi_icache_port_wvalid),
    .axi_icache_port_wready(axi_icache_port_wready),
    .axi_icache_port_bid(axi_icache_port_bid),
    .axi_icache_port_bresp(axi_icache_port_bresp),
    .axi_icache_port_bvalid(axi_icache_port_bvalid),
    .axi_icache_port_bready(axi_icache_port_bready),
    .axi_icache_port_arid(axi_icache_port_arid),
    .axi_icache_port_araddr(axi_icache_port_araddr),
    .axi_icache_port_arlen(axi_icache_port_arlen),
    .axi_icache_port_arsize(axi_icache_port_arsize),
    .axi_icache_port_arburst(axi_icache_port_arburst),
    .axi_icache_port_arlock(axi_icache_port_arlock),
    .axi_icache_port_arcache(axi_icache_port_arcache),
    .axi_icache_port_arprot(axi_icache_port_arprot),
    .axi_icache_port_arvalid(axi_icache_port_arvalid),
    .axi_icache_port_arready(axi_icache_port_arready),
    .axi_icache_port_rid(axi_icache_port_rid),
    .axi_icache_port_rdata(axi_icache_port_rdata),
    .axi_icache_port_rresp(axi_icache_port_rresp),
    .axi_icache_port_rlast(axi_icache_port_rlast),
    .axi_icache_port_rvalid(axi_icache_port_rvalid),
    .axi_icache_port_rready(axi_icache_port_rready),
    .axi_icache_port_awqos(axi_icache_port_awqos),
    .axi_icache_port_arqos(axi_icache_port_arqos),
    .axi_dcache_port_awuser(axi_dcache_port_awuser),
    .axi_dcache_port_aruser(axi_dcache_port_aruser),
    .axi_dcache_port_awid(axi_dcache_port_awid),
    .axi_dcache_port_awaddr(axi_dcache_port_awaddr),
    .axi_dcache_port_awlen(axi_dcache_port_awlen),
    .axi_dcache_port_awsize(axi_dcache_port_awsize),
    .axi_dcache_port_awburst(axi_dcache_port_awburst),
    .axi_dcache_port_awlock(axi_dcache_port_awlock),
    .axi_dcache_port_awcache(axi_dcache_port_awcache),
    .axi_dcache_port_awprot(axi_dcache_port_awprot),
    .axi_dcache_port_awvalid(axi_dcache_port_awvalid),
    .axi_dcache_port_awready(axi_dcache_port_awready),
    .axi_dcache_port_wdata(axi_dcache_port_wdata),
    .axi_dcache_port_wstrb(axi_dcache_port_wstrb),
    .axi_dcache_port_wlast(axi_dcache_port_wlast),
    .axi_dcache_port_wvalid(axi_dcache_port_wvalid),
    .axi_dcache_port_wready(axi_dcache_port_wready),
    .axi_dcache_port_bid(axi_dcache_port_bid),
    .axi_dcache_port_bresp(axi_dcache_port_bresp),
    .axi_dcache_port_bvalid(axi_dcache_port_bvalid),
    .axi_dcache_port_bready(axi_dcache_port_bready),
    .axi_dcache_port_arid(axi_dcache_port_arid),
    .axi_dcache_port_araddr(axi_dcache_port_araddr),
    .axi_dcache_port_arlen(axi_dcache_port_arlen),
    .axi_dcache_port_arsize(axi_dcache_port_arsize),
    .axi_dcache_port_arburst(axi_dcache_port_arburst),
    .axi_dcache_port_arlock(axi_dcache_port_arlock),
    .axi_dcache_port_arcache(axi_dcache_port_arcache),
    .axi_dcache_port_arprot(axi_dcache_port_arprot),
    .axi_dcache_port_arvalid(axi_dcache_port_arvalid),
    .axi_dcache_port_arready(axi_dcache_port_arready),
    .axi_dcache_port_rid(axi_dcache_port_rid),
    .axi_dcache_port_rdata(axi_dcache_port_rdata),
    .axi_dcache_port_rresp(axi_dcache_port_rresp),
    .axi_dcache_port_rlast(axi_dcache_port_rlast),
    .axi_dcache_port_rvalid(axi_dcache_port_rvalid),
    .axi_dcache_port_rready(axi_dcache_port_rready),
    .axi_dcache_port_awqos(axi_dcache_port_awqos),
    .axi_dcache_port_arqos(axi_dcache_port_arqos),
    .rts(rts),
    .cts(cts),
    .rxd(rxd),
    .txd(txd),
    .resetn_in2(resetn_in2),
    .led0(led0),
    .led1(led1),
    .led2(led2)
  );
endmodule
