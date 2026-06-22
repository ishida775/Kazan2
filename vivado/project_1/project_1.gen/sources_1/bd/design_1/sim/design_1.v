//Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
//Copyright 2022-2024 Advanced Micro Devices, Inc. All Rights Reserved.
//--------------------------------------------------------------------------------
//Tool Version: Vivado v.2024.2 (lin64) Build 5239630 Fri Nov 08 22:34:34 MST 2024
//Date        : Mon Jun 22 20:11:36 2026
//Host        : EE00077 running 64-bit Ubuntu 24.04.4 LTS
//Command     : generate_target design_1.bd
//Design      : design_1
//Purpose     : IP block netlist
//--------------------------------------------------------------------------------
`timescale 1 ps / 1 ps

(* CORE_GENERATION_INFO = "design_1,IP_Integrator,{x_ipVendor=xilinx.com,x_ipLibrary=BlockDiagram,x_ipName=design_1,x_ipVersion=1.00.a,x_ipLanguage=VERILOG,numBlks=6,numReposBlks=6,numNonXlnxBlks=0,numHierBlks=0,maxHierDepth=0,numSysgenBlks=0,numHlsBlks=0,numHdlrefBlks=1,numPkgbdBlks=0,bdsource=USER,da_axi4_cnt=25,da_zynq_ultra_ps_e_cnt=1,synth_mode=Hierarchical}" *) (* HW_HANDOFF = "design_1.hwdef" *) 
module design_1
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

  wire [48:0]TopWrapper_0_axi_dcache_port_ARADDR;
  wire [1:0]TopWrapper_0_axi_dcache_port_ARBURST;
  wire [3:0]TopWrapper_0_axi_dcache_port_ARCACHE;
  wire [5:0]TopWrapper_0_axi_dcache_port_ARID;
  wire [7:0]TopWrapper_0_axi_dcache_port_ARLEN;
  wire TopWrapper_0_axi_dcache_port_ARLOCK;
  wire [2:0]TopWrapper_0_axi_dcache_port_ARPROT;
  wire [3:0]TopWrapper_0_axi_dcache_port_ARQOS;
  wire TopWrapper_0_axi_dcache_port_ARREADY;
  wire [2:0]TopWrapper_0_axi_dcache_port_ARSIZE;
  wire TopWrapper_0_axi_dcache_port_ARUSER;
  wire TopWrapper_0_axi_dcache_port_ARVALID;
  wire [48:0]TopWrapper_0_axi_dcache_port_AWADDR;
  wire [1:0]TopWrapper_0_axi_dcache_port_AWBURST;
  wire [3:0]TopWrapper_0_axi_dcache_port_AWCACHE;
  wire [5:0]TopWrapper_0_axi_dcache_port_AWID;
  wire [7:0]TopWrapper_0_axi_dcache_port_AWLEN;
  wire TopWrapper_0_axi_dcache_port_AWLOCK;
  wire [2:0]TopWrapper_0_axi_dcache_port_AWPROT;
  wire [3:0]TopWrapper_0_axi_dcache_port_AWQOS;
  wire TopWrapper_0_axi_dcache_port_AWREADY;
  wire [2:0]TopWrapper_0_axi_dcache_port_AWSIZE;
  wire TopWrapper_0_axi_dcache_port_AWUSER;
  wire TopWrapper_0_axi_dcache_port_AWVALID;
  wire [5:0]TopWrapper_0_axi_dcache_port_BID;
  wire TopWrapper_0_axi_dcache_port_BREADY;
  wire [1:0]TopWrapper_0_axi_dcache_port_BRESP;
  wire TopWrapper_0_axi_dcache_port_BVALID;
  wire [63:0]TopWrapper_0_axi_dcache_port_RDATA;
  wire [5:0]TopWrapper_0_axi_dcache_port_RID;
  wire TopWrapper_0_axi_dcache_port_RLAST;
  wire TopWrapper_0_axi_dcache_port_RREADY;
  wire [1:0]TopWrapper_0_axi_dcache_port_RRESP;
  wire TopWrapper_0_axi_dcache_port_RVALID;
  wire [63:0]TopWrapper_0_axi_dcache_port_WDATA;
  wire TopWrapper_0_axi_dcache_port_WLAST;
  wire TopWrapper_0_axi_dcache_port_WREADY;
  wire [7:0]TopWrapper_0_axi_dcache_port_WSTRB;
  wire TopWrapper_0_axi_dcache_port_WVALID;
  wire [48:0]TopWrapper_0_axi_icache_port_ARADDR;
  wire [1:0]TopWrapper_0_axi_icache_port_ARBURST;
  wire [3:0]TopWrapper_0_axi_icache_port_ARCACHE;
  wire [5:0]TopWrapper_0_axi_icache_port_ARID;
  wire [7:0]TopWrapper_0_axi_icache_port_ARLEN;
  wire TopWrapper_0_axi_icache_port_ARLOCK;
  wire [2:0]TopWrapper_0_axi_icache_port_ARPROT;
  wire [3:0]TopWrapper_0_axi_icache_port_ARQOS;
  wire TopWrapper_0_axi_icache_port_ARREADY;
  wire [2:0]TopWrapper_0_axi_icache_port_ARSIZE;
  wire TopWrapper_0_axi_icache_port_ARUSER;
  wire TopWrapper_0_axi_icache_port_ARVALID;
  wire [48:0]TopWrapper_0_axi_icache_port_AWADDR;
  wire [1:0]TopWrapper_0_axi_icache_port_AWBURST;
  wire [3:0]TopWrapper_0_axi_icache_port_AWCACHE;
  wire [5:0]TopWrapper_0_axi_icache_port_AWID;
  wire [7:0]TopWrapper_0_axi_icache_port_AWLEN;
  wire TopWrapper_0_axi_icache_port_AWLOCK;
  wire [2:0]TopWrapper_0_axi_icache_port_AWPROT;
  wire [3:0]TopWrapper_0_axi_icache_port_AWQOS;
  wire TopWrapper_0_axi_icache_port_AWREADY;
  wire [2:0]TopWrapper_0_axi_icache_port_AWSIZE;
  wire TopWrapper_0_axi_icache_port_AWUSER;
  wire TopWrapper_0_axi_icache_port_AWVALID;
  wire [5:0]TopWrapper_0_axi_icache_port_BID;
  wire TopWrapper_0_axi_icache_port_BREADY;
  wire [1:0]TopWrapper_0_axi_icache_port_BRESP;
  wire TopWrapper_0_axi_icache_port_BVALID;
  wire [127:0]TopWrapper_0_axi_icache_port_RDATA;
  wire [5:0]TopWrapper_0_axi_icache_port_RID;
  wire TopWrapper_0_axi_icache_port_RLAST;
  wire TopWrapper_0_axi_icache_port_RREADY;
  wire [1:0]TopWrapper_0_axi_icache_port_RRESP;
  wire TopWrapper_0_axi_icache_port_RVALID;
  wire [127:0]TopWrapper_0_axi_icache_port_WDATA;
  wire TopWrapper_0_axi_icache_port_WLAST;
  wire TopWrapper_0_axi_icache_port_WREADY;
  wire [15:0]TopWrapper_0_axi_icache_port_WSTRB;
  wire TopWrapper_0_axi_icache_port_WVALID;
  wire [48:0]axi_smc_1_M00_AXI_ARADDR;
  wire [1:0]axi_smc_1_M00_AXI_ARBURST;
  wire [3:0]axi_smc_1_M00_AXI_ARCACHE;
  wire [7:0]axi_smc_1_M00_AXI_ARLEN;
  wire [0:0]axi_smc_1_M00_AXI_ARLOCK;
  wire [2:0]axi_smc_1_M00_AXI_ARPROT;
  wire [3:0]axi_smc_1_M00_AXI_ARQOS;
  wire axi_smc_1_M00_AXI_ARREADY;
  wire [2:0]axi_smc_1_M00_AXI_ARSIZE;
  wire [0:0]axi_smc_1_M00_AXI_ARUSER;
  wire axi_smc_1_M00_AXI_ARVALID;
  wire [48:0]axi_smc_1_M00_AXI_AWADDR;
  wire [1:0]axi_smc_1_M00_AXI_AWBURST;
  wire [3:0]axi_smc_1_M00_AXI_AWCACHE;
  wire [7:0]axi_smc_1_M00_AXI_AWLEN;
  wire [0:0]axi_smc_1_M00_AXI_AWLOCK;
  wire [2:0]axi_smc_1_M00_AXI_AWPROT;
  wire [3:0]axi_smc_1_M00_AXI_AWQOS;
  wire axi_smc_1_M00_AXI_AWREADY;
  wire [2:0]axi_smc_1_M00_AXI_AWSIZE;
  wire [0:0]axi_smc_1_M00_AXI_AWUSER;
  wire axi_smc_1_M00_AXI_AWVALID;
  wire axi_smc_1_M00_AXI_BREADY;
  wire [1:0]axi_smc_1_M00_AXI_BRESP;
  wire axi_smc_1_M00_AXI_BVALID;
  wire [127:0]axi_smc_1_M00_AXI_RDATA;
  wire axi_smc_1_M00_AXI_RLAST;
  wire axi_smc_1_M00_AXI_RREADY;
  wire [1:0]axi_smc_1_M00_AXI_RRESP;
  wire axi_smc_1_M00_AXI_RVALID;
  wire [127:0]axi_smc_1_M00_AXI_WDATA;
  wire axi_smc_1_M00_AXI_WLAST;
  wire axi_smc_1_M00_AXI_WREADY;
  wire [15:0]axi_smc_1_M00_AXI_WSTRB;
  wire axi_smc_1_M00_AXI_WVALID;
  wire [48:0]axi_smc_M00_AXI_ARADDR;
  wire [1:0]axi_smc_M00_AXI_ARBURST;
  wire [3:0]axi_smc_M00_AXI_ARCACHE;
  wire [7:0]axi_smc_M00_AXI_ARLEN;
  wire [0:0]axi_smc_M00_AXI_ARLOCK;
  wire [2:0]axi_smc_M00_AXI_ARPROT;
  wire [3:0]axi_smc_M00_AXI_ARQOS;
  wire axi_smc_M00_AXI_ARREADY;
  wire [2:0]axi_smc_M00_AXI_ARSIZE;
  wire [0:0]axi_smc_M00_AXI_ARUSER;
  wire axi_smc_M00_AXI_ARVALID;
  wire [48:0]axi_smc_M00_AXI_AWADDR;
  wire [1:0]axi_smc_M00_AXI_AWBURST;
  wire [3:0]axi_smc_M00_AXI_AWCACHE;
  wire [7:0]axi_smc_M00_AXI_AWLEN;
  wire [0:0]axi_smc_M00_AXI_AWLOCK;
  wire [2:0]axi_smc_M00_AXI_AWPROT;
  wire [3:0]axi_smc_M00_AXI_AWQOS;
  wire axi_smc_M00_AXI_AWREADY;
  wire [2:0]axi_smc_M00_AXI_AWSIZE;
  wire [0:0]axi_smc_M00_AXI_AWUSER;
  wire axi_smc_M00_AXI_AWVALID;
  wire axi_smc_M00_AXI_BREADY;
  wire [1:0]axi_smc_M00_AXI_BRESP;
  wire axi_smc_M00_AXI_BVALID;
  wire [63:0]axi_smc_M00_AXI_RDATA;
  wire axi_smc_M00_AXI_RLAST;
  wire axi_smc_M00_AXI_RREADY;
  wire [1:0]axi_smc_M00_AXI_RRESP;
  wire axi_smc_M00_AXI_RVALID;
  wire [63:0]axi_smc_M00_AXI_WDATA;
  wire axi_smc_M00_AXI_WLAST;
  wire axi_smc_M00_AXI_WREADY;
  wire [7:0]axi_smc_M00_AXI_WSTRB;
  wire axi_smc_M00_AXI_WVALID;
  wire btn;
  wire cts;
  wire led0;
  wire led1;
  wire led2;
  wire [0:0]proc_sys_reset_0_peripheral_aresetn;
  wire [0:0]proc_sys_reset_0_peripheral_reset;
  wire rts;
  wire rxd;
  wire txd;
  wire [0:0]vio_0_probe_out0;
  wire zynq_ultra_ps_e_0_pl_clk0;
  wire zynq_ultra_ps_e_0_pl_resetn0;

  design_1_TopWrapper_0_0 TopWrapper_0
       (.axi_dcache_port_araddr(TopWrapper_0_axi_dcache_port_ARADDR),
        .axi_dcache_port_arburst(TopWrapper_0_axi_dcache_port_ARBURST),
        .axi_dcache_port_arcache(TopWrapper_0_axi_dcache_port_ARCACHE),
        .axi_dcache_port_arid(TopWrapper_0_axi_dcache_port_ARID),
        .axi_dcache_port_arlen(TopWrapper_0_axi_dcache_port_ARLEN),
        .axi_dcache_port_arlock(TopWrapper_0_axi_dcache_port_ARLOCK),
        .axi_dcache_port_arprot(TopWrapper_0_axi_dcache_port_ARPROT),
        .axi_dcache_port_arqos(TopWrapper_0_axi_dcache_port_ARQOS),
        .axi_dcache_port_arready(TopWrapper_0_axi_dcache_port_ARREADY),
        .axi_dcache_port_arsize(TopWrapper_0_axi_dcache_port_ARSIZE),
        .axi_dcache_port_aruser(TopWrapper_0_axi_dcache_port_ARUSER),
        .axi_dcache_port_arvalid(TopWrapper_0_axi_dcache_port_ARVALID),
        .axi_dcache_port_awaddr(TopWrapper_0_axi_dcache_port_AWADDR),
        .axi_dcache_port_awburst(TopWrapper_0_axi_dcache_port_AWBURST),
        .axi_dcache_port_awcache(TopWrapper_0_axi_dcache_port_AWCACHE),
        .axi_dcache_port_awid(TopWrapper_0_axi_dcache_port_AWID),
        .axi_dcache_port_awlen(TopWrapper_0_axi_dcache_port_AWLEN),
        .axi_dcache_port_awlock(TopWrapper_0_axi_dcache_port_AWLOCK),
        .axi_dcache_port_awprot(TopWrapper_0_axi_dcache_port_AWPROT),
        .axi_dcache_port_awqos(TopWrapper_0_axi_dcache_port_AWQOS),
        .axi_dcache_port_awready(TopWrapper_0_axi_dcache_port_AWREADY),
        .axi_dcache_port_awsize(TopWrapper_0_axi_dcache_port_AWSIZE),
        .axi_dcache_port_awuser(TopWrapper_0_axi_dcache_port_AWUSER),
        .axi_dcache_port_awvalid(TopWrapper_0_axi_dcache_port_AWVALID),
        .axi_dcache_port_bid(TopWrapper_0_axi_dcache_port_BID),
        .axi_dcache_port_bready(TopWrapper_0_axi_dcache_port_BREADY),
        .axi_dcache_port_bresp(TopWrapper_0_axi_dcache_port_BRESP),
        .axi_dcache_port_bvalid(TopWrapper_0_axi_dcache_port_BVALID),
        .axi_dcache_port_rdata(TopWrapper_0_axi_dcache_port_RDATA),
        .axi_dcache_port_rid(TopWrapper_0_axi_dcache_port_RID),
        .axi_dcache_port_rlast(TopWrapper_0_axi_dcache_port_RLAST),
        .axi_dcache_port_rready(TopWrapper_0_axi_dcache_port_RREADY),
        .axi_dcache_port_rresp(TopWrapper_0_axi_dcache_port_RRESP),
        .axi_dcache_port_rvalid(TopWrapper_0_axi_dcache_port_RVALID),
        .axi_dcache_port_wdata(TopWrapper_0_axi_dcache_port_WDATA),
        .axi_dcache_port_wlast(TopWrapper_0_axi_dcache_port_WLAST),
        .axi_dcache_port_wready(TopWrapper_0_axi_dcache_port_WREADY),
        .axi_dcache_port_wstrb(TopWrapper_0_axi_dcache_port_WSTRB),
        .axi_dcache_port_wvalid(TopWrapper_0_axi_dcache_port_WVALID),
        .axi_icache_port_araddr(TopWrapper_0_axi_icache_port_ARADDR),
        .axi_icache_port_arburst(TopWrapper_0_axi_icache_port_ARBURST),
        .axi_icache_port_arcache(TopWrapper_0_axi_icache_port_ARCACHE),
        .axi_icache_port_arid(TopWrapper_0_axi_icache_port_ARID),
        .axi_icache_port_arlen(TopWrapper_0_axi_icache_port_ARLEN),
        .axi_icache_port_arlock(TopWrapper_0_axi_icache_port_ARLOCK),
        .axi_icache_port_arprot(TopWrapper_0_axi_icache_port_ARPROT),
        .axi_icache_port_arqos(TopWrapper_0_axi_icache_port_ARQOS),
        .axi_icache_port_arready(TopWrapper_0_axi_icache_port_ARREADY),
        .axi_icache_port_arsize(TopWrapper_0_axi_icache_port_ARSIZE),
        .axi_icache_port_aruser(TopWrapper_0_axi_icache_port_ARUSER),
        .axi_icache_port_arvalid(TopWrapper_0_axi_icache_port_ARVALID),
        .axi_icache_port_awaddr(TopWrapper_0_axi_icache_port_AWADDR),
        .axi_icache_port_awburst(TopWrapper_0_axi_icache_port_AWBURST),
        .axi_icache_port_awcache(TopWrapper_0_axi_icache_port_AWCACHE),
        .axi_icache_port_awid(TopWrapper_0_axi_icache_port_AWID),
        .axi_icache_port_awlen(TopWrapper_0_axi_icache_port_AWLEN),
        .axi_icache_port_awlock(TopWrapper_0_axi_icache_port_AWLOCK),
        .axi_icache_port_awprot(TopWrapper_0_axi_icache_port_AWPROT),
        .axi_icache_port_awqos(TopWrapper_0_axi_icache_port_AWQOS),
        .axi_icache_port_awready(TopWrapper_0_axi_icache_port_AWREADY),
        .axi_icache_port_awsize(TopWrapper_0_axi_icache_port_AWSIZE),
        .axi_icache_port_awuser(TopWrapper_0_axi_icache_port_AWUSER),
        .axi_icache_port_awvalid(TopWrapper_0_axi_icache_port_AWVALID),
        .axi_icache_port_bid(TopWrapper_0_axi_icache_port_BID),
        .axi_icache_port_bready(TopWrapper_0_axi_icache_port_BREADY),
        .axi_icache_port_bresp(TopWrapper_0_axi_icache_port_BRESP),
        .axi_icache_port_bvalid(TopWrapper_0_axi_icache_port_BVALID),
        .axi_icache_port_rdata(TopWrapper_0_axi_icache_port_RDATA),
        .axi_icache_port_rid(TopWrapper_0_axi_icache_port_RID),
        .axi_icache_port_rlast(TopWrapper_0_axi_icache_port_RLAST),
        .axi_icache_port_rready(TopWrapper_0_axi_icache_port_RREADY),
        .axi_icache_port_rresp(TopWrapper_0_axi_icache_port_RRESP),
        .axi_icache_port_rvalid(TopWrapper_0_axi_icache_port_RVALID),
        .axi_icache_port_wdata(TopWrapper_0_axi_icache_port_WDATA),
        .axi_icache_port_wlast(TopWrapper_0_axi_icache_port_WLAST),
        .axi_icache_port_wready(TopWrapper_0_axi_icache_port_WREADY),
        .axi_icache_port_wstrb(TopWrapper_0_axi_icache_port_WSTRB),
        .axi_icache_port_wvalid(TopWrapper_0_axi_icache_port_WVALID),
        .clock_in(zynq_ultra_ps_e_0_pl_clk0),
        .cts(cts),
        .led0(led0),
        .led1(led1),
        .led2(led2),
        .reset_in0(proc_sys_reset_0_peripheral_reset),
        .reset_in1(vio_0_probe_out0),
        .resetn_in2(btn),
        .rts(rts),
        .rxd(rxd),
        .txd(txd));
  design_1_axi_smc_0 axi_smc
       (.M00_AXI_araddr(axi_smc_M00_AXI_ARADDR),
        .M00_AXI_arburst(axi_smc_M00_AXI_ARBURST),
        .M00_AXI_arcache(axi_smc_M00_AXI_ARCACHE),
        .M00_AXI_arlen(axi_smc_M00_AXI_ARLEN),
        .M00_AXI_arlock(axi_smc_M00_AXI_ARLOCK),
        .M00_AXI_arprot(axi_smc_M00_AXI_ARPROT),
        .M00_AXI_arqos(axi_smc_M00_AXI_ARQOS),
        .M00_AXI_arready(axi_smc_M00_AXI_ARREADY),
        .M00_AXI_arsize(axi_smc_M00_AXI_ARSIZE),
        .M00_AXI_aruser(axi_smc_M00_AXI_ARUSER),
        .M00_AXI_arvalid(axi_smc_M00_AXI_ARVALID),
        .M00_AXI_awaddr(axi_smc_M00_AXI_AWADDR),
        .M00_AXI_awburst(axi_smc_M00_AXI_AWBURST),
        .M00_AXI_awcache(axi_smc_M00_AXI_AWCACHE),
        .M00_AXI_awlen(axi_smc_M00_AXI_AWLEN),
        .M00_AXI_awlock(axi_smc_M00_AXI_AWLOCK),
        .M00_AXI_awprot(axi_smc_M00_AXI_AWPROT),
        .M00_AXI_awqos(axi_smc_M00_AXI_AWQOS),
        .M00_AXI_awready(axi_smc_M00_AXI_AWREADY),
        .M00_AXI_awsize(axi_smc_M00_AXI_AWSIZE),
        .M00_AXI_awuser(axi_smc_M00_AXI_AWUSER),
        .M00_AXI_awvalid(axi_smc_M00_AXI_AWVALID),
        .M00_AXI_bready(axi_smc_M00_AXI_BREADY),
        .M00_AXI_bresp(axi_smc_M00_AXI_BRESP),
        .M00_AXI_bvalid(axi_smc_M00_AXI_BVALID),
        .M00_AXI_rdata(axi_smc_M00_AXI_RDATA),
        .M00_AXI_rlast(axi_smc_M00_AXI_RLAST),
        .M00_AXI_rready(axi_smc_M00_AXI_RREADY),
        .M00_AXI_rresp(axi_smc_M00_AXI_RRESP),
        .M00_AXI_rvalid(axi_smc_M00_AXI_RVALID),
        .M00_AXI_wdata(axi_smc_M00_AXI_WDATA),
        .M00_AXI_wlast(axi_smc_M00_AXI_WLAST),
        .M00_AXI_wready(axi_smc_M00_AXI_WREADY),
        .M00_AXI_wstrb(axi_smc_M00_AXI_WSTRB),
        .M00_AXI_wvalid(axi_smc_M00_AXI_WVALID),
        .S00_AXI_araddr(TopWrapper_0_axi_dcache_port_ARADDR),
        .S00_AXI_arburst(TopWrapper_0_axi_dcache_port_ARBURST),
        .S00_AXI_arcache(TopWrapper_0_axi_dcache_port_ARCACHE),
        .S00_AXI_arid(TopWrapper_0_axi_dcache_port_ARID),
        .S00_AXI_arlen(TopWrapper_0_axi_dcache_port_ARLEN),
        .S00_AXI_arlock(TopWrapper_0_axi_dcache_port_ARLOCK),
        .S00_AXI_arprot(TopWrapper_0_axi_dcache_port_ARPROT),
        .S00_AXI_arqos(TopWrapper_0_axi_dcache_port_ARQOS),
        .S00_AXI_arready(TopWrapper_0_axi_dcache_port_ARREADY),
        .S00_AXI_arsize(TopWrapper_0_axi_dcache_port_ARSIZE),
        .S00_AXI_aruser(TopWrapper_0_axi_dcache_port_ARUSER),
        .S00_AXI_arvalid(TopWrapper_0_axi_dcache_port_ARVALID),
        .S00_AXI_awaddr(TopWrapper_0_axi_dcache_port_AWADDR),
        .S00_AXI_awburst(TopWrapper_0_axi_dcache_port_AWBURST),
        .S00_AXI_awcache(TopWrapper_0_axi_dcache_port_AWCACHE),
        .S00_AXI_awid(TopWrapper_0_axi_dcache_port_AWID),
        .S00_AXI_awlen(TopWrapper_0_axi_dcache_port_AWLEN),
        .S00_AXI_awlock(TopWrapper_0_axi_dcache_port_AWLOCK),
        .S00_AXI_awprot(TopWrapper_0_axi_dcache_port_AWPROT),
        .S00_AXI_awqos(TopWrapper_0_axi_dcache_port_AWQOS),
        .S00_AXI_awready(TopWrapper_0_axi_dcache_port_AWREADY),
        .S00_AXI_awsize(TopWrapper_0_axi_dcache_port_AWSIZE),
        .S00_AXI_awuser(TopWrapper_0_axi_dcache_port_AWUSER),
        .S00_AXI_awvalid(TopWrapper_0_axi_dcache_port_AWVALID),
        .S00_AXI_bid(TopWrapper_0_axi_dcache_port_BID),
        .S00_AXI_bready(TopWrapper_0_axi_dcache_port_BREADY),
        .S00_AXI_bresp(TopWrapper_0_axi_dcache_port_BRESP),
        .S00_AXI_bvalid(TopWrapper_0_axi_dcache_port_BVALID),
        .S00_AXI_rdata(TopWrapper_0_axi_dcache_port_RDATA),
        .S00_AXI_rid(TopWrapper_0_axi_dcache_port_RID),
        .S00_AXI_rlast(TopWrapper_0_axi_dcache_port_RLAST),
        .S00_AXI_rready(TopWrapper_0_axi_dcache_port_RREADY),
        .S00_AXI_rresp(TopWrapper_0_axi_dcache_port_RRESP),
        .S00_AXI_rvalid(TopWrapper_0_axi_dcache_port_RVALID),
        .S00_AXI_wdata(TopWrapper_0_axi_dcache_port_WDATA),
        .S00_AXI_wlast(TopWrapper_0_axi_dcache_port_WLAST),
        .S00_AXI_wready(TopWrapper_0_axi_dcache_port_WREADY),
        .S00_AXI_wstrb(TopWrapper_0_axi_dcache_port_WSTRB),
        .S00_AXI_wvalid(TopWrapper_0_axi_dcache_port_WVALID),
        .aclk(zynq_ultra_ps_e_0_pl_clk0),
        .aresetn(proc_sys_reset_0_peripheral_aresetn));
  design_1_axi_smc_1_0 axi_smc_1
       (.M00_AXI_araddr(axi_smc_1_M00_AXI_ARADDR),
        .M00_AXI_arburst(axi_smc_1_M00_AXI_ARBURST),
        .M00_AXI_arcache(axi_smc_1_M00_AXI_ARCACHE),
        .M00_AXI_arlen(axi_smc_1_M00_AXI_ARLEN),
        .M00_AXI_arlock(axi_smc_1_M00_AXI_ARLOCK),
        .M00_AXI_arprot(axi_smc_1_M00_AXI_ARPROT),
        .M00_AXI_arqos(axi_smc_1_M00_AXI_ARQOS),
        .M00_AXI_arready(axi_smc_1_M00_AXI_ARREADY),
        .M00_AXI_arsize(axi_smc_1_M00_AXI_ARSIZE),
        .M00_AXI_aruser(axi_smc_1_M00_AXI_ARUSER),
        .M00_AXI_arvalid(axi_smc_1_M00_AXI_ARVALID),
        .M00_AXI_awaddr(axi_smc_1_M00_AXI_AWADDR),
        .M00_AXI_awburst(axi_smc_1_M00_AXI_AWBURST),
        .M00_AXI_awcache(axi_smc_1_M00_AXI_AWCACHE),
        .M00_AXI_awlen(axi_smc_1_M00_AXI_AWLEN),
        .M00_AXI_awlock(axi_smc_1_M00_AXI_AWLOCK),
        .M00_AXI_awprot(axi_smc_1_M00_AXI_AWPROT),
        .M00_AXI_awqos(axi_smc_1_M00_AXI_AWQOS),
        .M00_AXI_awready(axi_smc_1_M00_AXI_AWREADY),
        .M00_AXI_awsize(axi_smc_1_M00_AXI_AWSIZE),
        .M00_AXI_awuser(axi_smc_1_M00_AXI_AWUSER),
        .M00_AXI_awvalid(axi_smc_1_M00_AXI_AWVALID),
        .M00_AXI_bready(axi_smc_1_M00_AXI_BREADY),
        .M00_AXI_bresp(axi_smc_1_M00_AXI_BRESP),
        .M00_AXI_bvalid(axi_smc_1_M00_AXI_BVALID),
        .M00_AXI_rdata(axi_smc_1_M00_AXI_RDATA),
        .M00_AXI_rlast(axi_smc_1_M00_AXI_RLAST),
        .M00_AXI_rready(axi_smc_1_M00_AXI_RREADY),
        .M00_AXI_rresp(axi_smc_1_M00_AXI_RRESP),
        .M00_AXI_rvalid(axi_smc_1_M00_AXI_RVALID),
        .M00_AXI_wdata(axi_smc_1_M00_AXI_WDATA),
        .M00_AXI_wlast(axi_smc_1_M00_AXI_WLAST),
        .M00_AXI_wready(axi_smc_1_M00_AXI_WREADY),
        .M00_AXI_wstrb(axi_smc_1_M00_AXI_WSTRB),
        .M00_AXI_wvalid(axi_smc_1_M00_AXI_WVALID),
        .S00_AXI_araddr(TopWrapper_0_axi_icache_port_ARADDR),
        .S00_AXI_arburst(TopWrapper_0_axi_icache_port_ARBURST),
        .S00_AXI_arcache(TopWrapper_0_axi_icache_port_ARCACHE),
        .S00_AXI_arid(TopWrapper_0_axi_icache_port_ARID),
        .S00_AXI_arlen(TopWrapper_0_axi_icache_port_ARLEN),
        .S00_AXI_arlock(TopWrapper_0_axi_icache_port_ARLOCK),
        .S00_AXI_arprot(TopWrapper_0_axi_icache_port_ARPROT),
        .S00_AXI_arqos(TopWrapper_0_axi_icache_port_ARQOS),
        .S00_AXI_arready(TopWrapper_0_axi_icache_port_ARREADY),
        .S00_AXI_arsize(TopWrapper_0_axi_icache_port_ARSIZE),
        .S00_AXI_aruser(TopWrapper_0_axi_icache_port_ARUSER),
        .S00_AXI_arvalid(TopWrapper_0_axi_icache_port_ARVALID),
        .S00_AXI_awaddr(TopWrapper_0_axi_icache_port_AWADDR),
        .S00_AXI_awburst(TopWrapper_0_axi_icache_port_AWBURST),
        .S00_AXI_awcache(TopWrapper_0_axi_icache_port_AWCACHE),
        .S00_AXI_awid(TopWrapper_0_axi_icache_port_AWID),
        .S00_AXI_awlen(TopWrapper_0_axi_icache_port_AWLEN),
        .S00_AXI_awlock(TopWrapper_0_axi_icache_port_AWLOCK),
        .S00_AXI_awprot(TopWrapper_0_axi_icache_port_AWPROT),
        .S00_AXI_awqos(TopWrapper_0_axi_icache_port_AWQOS),
        .S00_AXI_awready(TopWrapper_0_axi_icache_port_AWREADY),
        .S00_AXI_awsize(TopWrapper_0_axi_icache_port_AWSIZE),
        .S00_AXI_awuser(TopWrapper_0_axi_icache_port_AWUSER),
        .S00_AXI_awvalid(TopWrapper_0_axi_icache_port_AWVALID),
        .S00_AXI_bid(TopWrapper_0_axi_icache_port_BID),
        .S00_AXI_bready(TopWrapper_0_axi_icache_port_BREADY),
        .S00_AXI_bresp(TopWrapper_0_axi_icache_port_BRESP),
        .S00_AXI_bvalid(TopWrapper_0_axi_icache_port_BVALID),
        .S00_AXI_rdata(TopWrapper_0_axi_icache_port_RDATA),
        .S00_AXI_rid(TopWrapper_0_axi_icache_port_RID),
        .S00_AXI_rlast(TopWrapper_0_axi_icache_port_RLAST),
        .S00_AXI_rready(TopWrapper_0_axi_icache_port_RREADY),
        .S00_AXI_rresp(TopWrapper_0_axi_icache_port_RRESP),
        .S00_AXI_rvalid(TopWrapper_0_axi_icache_port_RVALID),
        .S00_AXI_wdata(TopWrapper_0_axi_icache_port_WDATA),
        .S00_AXI_wlast(TopWrapper_0_axi_icache_port_WLAST),
        .S00_AXI_wready(TopWrapper_0_axi_icache_port_WREADY),
        .S00_AXI_wstrb(TopWrapper_0_axi_icache_port_WSTRB),
        .S00_AXI_wvalid(TopWrapper_0_axi_icache_port_WVALID),
        .aclk(zynq_ultra_ps_e_0_pl_clk0),
        .aresetn(proc_sys_reset_0_peripheral_aresetn));
  design_1_proc_sys_reset_0_0 proc_sys_reset_0
       (.aux_reset_in(1'b1),
        .dcm_locked(1'b1),
        .ext_reset_in(zynq_ultra_ps_e_0_pl_resetn0),
        .mb_debug_sys_rst(1'b0),
        .peripheral_aresetn(proc_sys_reset_0_peripheral_aresetn),
        .peripheral_reset(proc_sys_reset_0_peripheral_reset),
        .slowest_sync_clk(zynq_ultra_ps_e_0_pl_clk0));
  design_1_vio_0_0 vio_0
       (.clk(zynq_ultra_ps_e_0_pl_clk0),
        .probe_in0(1'b0),
        .probe_out0(vio_0_probe_out0));
  design_1_zynq_ultra_ps_e_0_0 zynq_ultra_ps_e_0
       (.pl_clk0(zynq_ultra_ps_e_0_pl_clk0),
        .pl_ps_irq0(1'b0),
        .pl_resetn0(zynq_ultra_ps_e_0_pl_resetn0),
        .saxigp2_araddr(axi_smc_M00_AXI_ARADDR),
        .saxigp2_arburst(axi_smc_M00_AXI_ARBURST),
        .saxigp2_arcache(axi_smc_M00_AXI_ARCACHE),
        .saxigp2_arid({1'b0,1'b0,1'b0,1'b0,1'b0,1'b0}),
        .saxigp2_arlen(axi_smc_M00_AXI_ARLEN),
        .saxigp2_arlock(axi_smc_M00_AXI_ARLOCK),
        .saxigp2_arprot(axi_smc_M00_AXI_ARPROT),
        .saxigp2_arqos(axi_smc_M00_AXI_ARQOS),
        .saxigp2_arready(axi_smc_M00_AXI_ARREADY),
        .saxigp2_arsize(axi_smc_M00_AXI_ARSIZE),
        .saxigp2_aruser(axi_smc_M00_AXI_ARUSER),
        .saxigp2_arvalid(axi_smc_M00_AXI_ARVALID),
        .saxigp2_awaddr(axi_smc_M00_AXI_AWADDR),
        .saxigp2_awburst(axi_smc_M00_AXI_AWBURST),
        .saxigp2_awcache(axi_smc_M00_AXI_AWCACHE),
        .saxigp2_awid({1'b0,1'b0,1'b0,1'b0,1'b0,1'b0}),
        .saxigp2_awlen(axi_smc_M00_AXI_AWLEN),
        .saxigp2_awlock(axi_smc_M00_AXI_AWLOCK),
        .saxigp2_awprot(axi_smc_M00_AXI_AWPROT),
        .saxigp2_awqos(axi_smc_M00_AXI_AWQOS),
        .saxigp2_awready(axi_smc_M00_AXI_AWREADY),
        .saxigp2_awsize(axi_smc_M00_AXI_AWSIZE),
        .saxigp2_awuser(axi_smc_M00_AXI_AWUSER),
        .saxigp2_awvalid(axi_smc_M00_AXI_AWVALID),
        .saxigp2_bready(axi_smc_M00_AXI_BREADY),
        .saxigp2_bresp(axi_smc_M00_AXI_BRESP),
        .saxigp2_bvalid(axi_smc_M00_AXI_BVALID),
        .saxigp2_rdata(axi_smc_M00_AXI_RDATA),
        .saxigp2_rlast(axi_smc_M00_AXI_RLAST),
        .saxigp2_rready(axi_smc_M00_AXI_RREADY),
        .saxigp2_rresp(axi_smc_M00_AXI_RRESP),
        .saxigp2_rvalid(axi_smc_M00_AXI_RVALID),
        .saxigp2_wdata(axi_smc_M00_AXI_WDATA),
        .saxigp2_wlast(axi_smc_M00_AXI_WLAST),
        .saxigp2_wready(axi_smc_M00_AXI_WREADY),
        .saxigp2_wstrb(axi_smc_M00_AXI_WSTRB),
        .saxigp2_wvalid(axi_smc_M00_AXI_WVALID),
        .saxigp3_araddr(axi_smc_1_M00_AXI_ARADDR),
        .saxigp3_arburst(axi_smc_1_M00_AXI_ARBURST),
        .saxigp3_arcache(axi_smc_1_M00_AXI_ARCACHE),
        .saxigp3_arid({1'b0,1'b0,1'b0,1'b0,1'b0,1'b0}),
        .saxigp3_arlen(axi_smc_1_M00_AXI_ARLEN),
        .saxigp3_arlock(axi_smc_1_M00_AXI_ARLOCK),
        .saxigp3_arprot(axi_smc_1_M00_AXI_ARPROT),
        .saxigp3_arqos(axi_smc_1_M00_AXI_ARQOS),
        .saxigp3_arready(axi_smc_1_M00_AXI_ARREADY),
        .saxigp3_arsize(axi_smc_1_M00_AXI_ARSIZE),
        .saxigp3_aruser(axi_smc_1_M00_AXI_ARUSER),
        .saxigp3_arvalid(axi_smc_1_M00_AXI_ARVALID),
        .saxigp3_awaddr(axi_smc_1_M00_AXI_AWADDR),
        .saxigp3_awburst(axi_smc_1_M00_AXI_AWBURST),
        .saxigp3_awcache(axi_smc_1_M00_AXI_AWCACHE),
        .saxigp3_awid({1'b0,1'b0,1'b0,1'b0,1'b0,1'b0}),
        .saxigp3_awlen(axi_smc_1_M00_AXI_AWLEN),
        .saxigp3_awlock(axi_smc_1_M00_AXI_AWLOCK),
        .saxigp3_awprot(axi_smc_1_M00_AXI_AWPROT),
        .saxigp3_awqos(axi_smc_1_M00_AXI_AWQOS),
        .saxigp3_awready(axi_smc_1_M00_AXI_AWREADY),
        .saxigp3_awsize(axi_smc_1_M00_AXI_AWSIZE),
        .saxigp3_awuser(axi_smc_1_M00_AXI_AWUSER),
        .saxigp3_awvalid(axi_smc_1_M00_AXI_AWVALID),
        .saxigp3_bready(axi_smc_1_M00_AXI_BREADY),
        .saxigp3_bresp(axi_smc_1_M00_AXI_BRESP),
        .saxigp3_bvalid(axi_smc_1_M00_AXI_BVALID),
        .saxigp3_rdata(axi_smc_1_M00_AXI_RDATA),
        .saxigp3_rlast(axi_smc_1_M00_AXI_RLAST),
        .saxigp3_rready(axi_smc_1_M00_AXI_RREADY),
        .saxigp3_rresp(axi_smc_1_M00_AXI_RRESP),
        .saxigp3_rvalid(axi_smc_1_M00_AXI_RVALID),
        .saxigp3_wdata(axi_smc_1_M00_AXI_WDATA),
        .saxigp3_wlast(axi_smc_1_M00_AXI_WLAST),
        .saxigp3_wready(axi_smc_1_M00_AXI_WREADY),
        .saxigp3_wstrb(axi_smc_1_M00_AXI_WSTRB),
        .saxigp3_wvalid(axi_smc_1_M00_AXI_WVALID),
        .saxihp0_fpd_aclk(zynq_ultra_ps_e_0_pl_clk0),
        .saxihp1_fpd_aclk(zynq_ultra_ps_e_0_pl_clk0));
endmodule
