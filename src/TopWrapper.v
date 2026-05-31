`timescale 1ns/1ps

// VivadoでAdd moduleを行うときに,svでなく.vでないとできない.

module TopWrapper(
    // COMMON_PARAMS.svhのCLK_HZと合わせること.
    (* X_INTERFACE_INFO = "xilinx.com:signal:clock:1.0 clock_in CLK" *)
    (* X_INTERFACE_PARAMETER = "ASSOCIATED_BUSIF axi_dcache_port:axi_icache_port, ASSOCIATED_RESET reset_in0:reset_in1, FREQ_HZ 5999940" *)
    input wire clock_in,

    (* X_INTERFACE_INFO = "xilinx.com:signal:reset:1.0 reset_in0 RST" *)
    (* X_INTERFACE_PARAMETER = "POLARITY ACTIVE_HIGH" *)
    input wire reset_in0,

    (* X_INTERFACE_INFO = "xilinx.com:signal:reset:1.0 reset_in1 RST" *)
    (* X_INTERFACE_PARAMETER = "POLARITY ACTIVE_HIGH" *)
    input wire reset_in1,

    // 映像出力
    // master_axi_stream_port
    // output wire [23:0] axi_stream_port_tdata,
    // output wire axi_stream_port_tdest,
    // output wire axi_stream_port_tid,
    // output wire [5:0] axi_stream_port_tkeep,
    // output wire axi_stream_port_tlast,
    // input wire axi_stream_port_tready,
    // output wire [5:0] axi_stream_port_tstrb,
    // output wire axi_stream_port_tuser,
    // output wire axi_stream_port_tvalid,

    // axi_fb_ctrl_port
    // output wire [6:0] axi_fb_ctrl_port_araddr,
    // input  wire axi_fb_ctrl_port_arready,
    // output wire axi_fb_ctrl_port_arvalid,

    // output wire [6:0] axi_fb_ctrl_port_awaddr,
    // input  wire axi_fb_ctrl_port_awready,
    // output wire axi_fb_ctrl_port_awvalid,

    // output wire axi_fb_ctrl_port_bready,
    // input  wire [1:0] axi_fb_ctrl_port_bresp,
    // input  wire axi_fb_ctrl_port_bvalid,

    // input  wire [31:0] axi_fb_ctrl_port_rdata,
    // output wire axi_fb_ctrl_port_rready,
    // input  wire [1:0] axi_fb_ctrl_port_rresp,
    // input  wire axi_fb_ctrl_port_rvalid,

    // output wire [31:0] axi_fb_ctrl_port_wdata,
    // input  wire axi_fb_ctrl_port_wready,
    // output wire [3:0] axi_fb_ctrl_port_wstrb,
    // output wire axi_fb_ctrl_port_wvalid,

   
    // axi_icache_port
    output wire axi_icache_port_awuser,
    output wire axi_icache_port_aruser,

    output wire [5:0] axi_icache_port_awid,
    output wire [48:0] axi_icache_port_awaddr,
    output wire [7:0] axi_icache_port_awlen,
    output wire [2:0] axi_icache_port_awsize,
    output wire [1:0] axi_icache_port_awburst,
    output wire axi_icache_port_awlock,
    output wire [3:0] axi_icache_port_awcache,
    output wire [2:0] axi_icache_port_awprot,
    output wire axi_icache_port_awvalid,
    input  wire axi_icache_port_awready,

    output wire [63:0] axi_icache_port_wdata,
    output wire [7:0] axi_icache_port_wstrb,
    output wire axi_icache_port_wlast,
    output wire axi_icache_port_wvalid,
    input  wire axi_icache_port_wready,

    input  wire [5:0] axi_icache_port_bid,
    input  wire [1:0] axi_icache_port_bresp,
    input  wire axi_icache_port_bvalid,
    output wire axi_icache_port_bready,

    output wire [5:0] axi_icache_port_arid,
    output wire [48:0] axi_icache_port_araddr,
    output wire [7:0] axi_icache_port_arlen,
    output wire [2:0] axi_icache_port_arsize,
    output wire [1:0] axi_icache_port_arburst,
    output wire axi_icache_port_arlock,
    output wire [3:0] axi_icache_port_arcache,
    output wire [2:0] axi_icache_port_arprot,
    output wire axi_icache_port_arvalid,
    input  wire axi_icache_port_arready,

    input  wire [5:0] axi_icache_port_rid,
    input  wire [63:0] axi_icache_port_rdata,
    input  wire [1:0] axi_icache_port_rresp,
    input  wire axi_icache_port_rlast,
    input  wire axi_icache_port_rvalid,
    output wire axi_icache_port_rready,

    output wire [3:0] axi_icache_port_awqos,
    output wire [3:0] axi_icache_port_arqos,

    // axi_dcache_port
    output wire axi_dcache_port_awuser,
    output wire axi_dcache_port_aruser,

    output wire [5:0] axi_dcache_port_awid,
    output wire [48:0] axi_dcache_port_awaddr,
    output wire [7:0] axi_dcache_port_awlen,
    output wire [2:0] axi_dcache_port_awsize,
    output wire [1:0] axi_dcache_port_awburst,
    output wire axi_dcache_port_awlock,
    output wire [3:0] axi_dcache_port_awcache,
    output wire [2:0] axi_dcache_port_awprot,
    output wire axi_dcache_port_awvalid,
    input  wire axi_dcache_port_awready,

    output wire [63:0] axi_dcache_port_wdata,
    output wire [7:0] axi_dcache_port_wstrb,
    output wire axi_dcache_port_wlast,
    output wire axi_dcache_port_wvalid,
    input  wire axi_dcache_port_wready,

    input  wire [5:0] axi_dcache_port_bid,
    input  wire [1:0] axi_dcache_port_bresp,
    input  wire axi_dcache_port_bvalid,
    output wire axi_dcache_port_bready,

    output wire [5:0] axi_dcache_port_arid,
    output wire [48:0] axi_dcache_port_araddr,
    output wire [7:0] axi_dcache_port_arlen,
    output wire [2:0] axi_dcache_port_arsize,
    output wire [1:0] axi_dcache_port_arburst,
    output wire axi_dcache_port_arlock,
    output wire [3:0] axi_dcache_port_arcache,
    output wire [2:0] axi_dcache_port_arprot,
    output wire axi_dcache_port_arvalid,
    input  wire axi_dcache_port_arready,

    input  wire [5:0] axi_dcache_port_rid,
    input  wire [63:0] axi_dcache_port_rdata,
    input  wire [1:0] axi_dcache_port_rresp,
    input  wire axi_dcache_port_rlast,
    input  wire axi_dcache_port_rvalid,
    output wire axi_dcache_port_rready,

    output wire [3:0] axi_dcache_port_awqos,
    output wire [3:0] axi_dcache_port_arqos,

     // pmodのuart用入出力
    output wire rts,
    input wire cts,
    input wire rxd,
    output wire txd,

    // プルアップのアクティブローなボタンをrst用として扱う.
    input wire resetn_in2,

    // デバッグ用led
    output wire led0,
    output wire led1,
    output wire led2
);


// ------------------------------------------------------------
// 映像出力
// master_axi_stream_port
// ------------------------------------------------------------
wire [23:0] axi_stream_port_tdata;
wire        axi_stream_port_tdest;
wire        axi_stream_port_tid;
wire [5:0]  axi_stream_port_tkeep;
wire        axi_stream_port_tlast;
wire        axi_stream_port_tready;
wire [5:0]  axi_stream_port_tstrb;
wire        axi_stream_port_tuser;
wire        axi_stream_port_tvalid;

// ------------------------------------------------------------
// axi_fb_ctrl_port
// ------------------------------------------------------------
wire [6:0]  axi_fb_ctrl_port_araddr;
wire        axi_fb_ctrl_port_arready;
wire        axi_fb_ctrl_port_arvalid;

wire [6:0]  axi_fb_ctrl_port_awaddr;
wire        axi_fb_ctrl_port_awready;
wire        axi_fb_ctrl_port_awvalid;

wire        axi_fb_ctrl_port_bready;
wire [1:0]  axi_fb_ctrl_port_bresp;
wire        axi_fb_ctrl_port_bvalid;

wire [31:0] axi_fb_ctrl_port_rdata;
wire        axi_fb_ctrl_port_rready;
wire [1:0]  axi_fb_ctrl_port_rresp;
wire        axi_fb_ctrl_port_rvalid;

wire [31:0] axi_fb_ctrl_port_wdata;
wire        axi_fb_ctrl_port_wready;
wire [3:0]  axi_fb_ctrl_port_wstrb;
wire        axi_fb_ctrl_port_wvalid;

wire reset_in;
wire resetn_in2_clean;


// ------------------------------------------------------------
// 元 input だった信号を 0 固定
// ------------------------------------------------------------
assign axi_stream_port_tready = 1'b0;

assign axi_fb_ctrl_port_arready = 1'b0;
assign axi_fb_ctrl_port_awready = 1'b0;

assign axi_fb_ctrl_port_bresp  = 2'b00;
assign axi_fb_ctrl_port_bvalid = 1'b0;

assign axi_fb_ctrl_port_rdata  = 32'h0000_0000;
assign axi_fb_ctrl_port_rresp  = 2'b00;
assign axi_fb_ctrl_port_rvalid = 1'b0;

assign axi_fb_ctrl_port_wready = 1'b0;

// assign reset_in = reset_in0 | reset_in1 | !resetn_in2_clean;
assign reset_in = reset_in1 | !resetn_in2_clean;


    resetn_release_debounce rrd(
        .clock(clock_in),
        .resetn_raw(resetn_in2),
        .resetn_clean(resetn_in2_clean)
    );



    // VIVADO_COMPILEがVERILATORでは効いていないので,エラーが出るが無視.
    Top top(


        // .axi_stream_port_tdata(axi_stream_port_tdata),
        // .axi_stream_port_tdest(axi_stream_port_tdest),
        // .axi_stream_port_tid(axi_stream_port_tid),
        // .axi_stream_port_tkeep(axi_stream_port_tkeep),
        // .axi_stream_port_tlast(axi_stream_port_tlast),
        // .axi_stream_port_tready(axi_stream_port_tready),
        // .axi_stream_port_tstrb(axi_stream_port_tstrb),
        // .axi_stream_port_tuser(axi_stream_port_tuser),
        // .axi_stream_port_tvalid(axi_stream_port_tvalid),

        // .axi_fb_ctrl_port_araddr(axi_fb_ctrl_port_araddr),
        // .axi_fb_ctrl_port_arready(axi_fb_ctrl_port_arready),
        // .axi_fb_ctrl_port_arvalid(axi_fb_ctrl_port_arvalid),

        // .axi_fb_ctrl_port_awaddr(axi_fb_ctrl_port_awaddr),
        // .axi_fb_ctrl_port_awready(axi_fb_ctrl_port_awready),
        // .axi_fb_ctrl_port_awvalid(axi_fb_ctrl_port_awvalid),

        // .axi_fb_ctrl_port_bready(axi_fb_ctrl_port_bready),
        // .axi_fb_ctrl_port_bresp(axi_fb_ctrl_port_bresp),
        // .axi_fb_ctrl_port_bvalid(axi_fb_ctrl_port_bvalid),

        // .axi_fb_ctrl_port_rdata(axi_fb_ctrl_port_rdata),
        // .axi_fb_ctrl_port_rready(axi_fb_ctrl_port_rready),
        // .axi_fb_ctrl_port_rresp(axi_fb_ctrl_port_rresp),
        // .axi_fb_ctrl_port_rvalid(axi_fb_ctrl_port_rvalid),

        // .axi_fb_ctrl_port_wdata(axi_fb_ctrl_port_wdata),
        // .axi_fb_ctrl_port_wready(axi_fb_ctrl_port_wready),
        // .axi_fb_ctrl_port_wstrb(axi_fb_ctrl_port_wstrb),
        // .axi_fb_ctrl_port_wvalid(axi_fb_ctrl_port_wvalid),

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
        


        .clock_in(clock_in),
        .reset_in(reset_in),

        .rts(rts),
        .cts(cts),
        .rxd(rxd),
        .txd(txd),

        .led0(led0),
        .led1(led1),
        .led2(led2)
        
    );

endmodule
