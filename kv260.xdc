# PMOD pin assign
# Pin1  => HDA11    => A17 => H12
# Pin2  => HDA15    => B20 => B10
# Pin3  => HDA12    => D20 => E10
# Pin4  => HDA16_CC => B21 => E12
# Pin5  => HDA13    => D21 => D10
# Pin6  => HDA17    => B22 => D11
# Pin7                        C11
# Pin8  => HDA18    => C22 => B11
# Pin9  => GND
# Pin10 => GND
# Pin11 => VCC(5V)
# Pin12 => VCC(5V)

# PMODのピンアサインは以下のようになっている.
# https://www.amd.com/en/products/system-on-modules/kria/k26/k26c-commercial.html#tabs-dc35e3aa31-item-0c7f19fef9-tab
# ---------
# | 1 | 2 |
# | 3 | 4 |
# | 5 | 6 |
# | 7 | 8 |
# | 9 | 10|
# |11 | 12|
# ---------

# -------------------------------------------------------
# uart
# -------------------------------------------------------

# Pin1
set_property PACKAGE_PIN H12 [get_ports rts]
set_property IOSTANDARD LVCMOS33 [get_ports rts]
# Pin3
set_property PACKAGE_PIN E10 [get_ports cts]
set_property IOSTANDARD LVCMOS33 [get_ports cts]
# Pin5
set_property PACKAGE_PIN D10 [get_ports rxd]
set_property IOSTANDARD LVCMOS33 [get_ports rxd]
# Pin7
set_property PACKAGE_PIN C11 [get_ports txd]
set_property IOSTANDARD LVCMOS33 [get_ports txd]


# -------------------------------------------------------
# led
# -------------------------------------------------------

# Pin2
set_property PACKAGE_PIN B10 [get_ports btn]
set_property IOSTANDARD LVCMOS33 [get_ports btn]
set_property PULLTYPE PULLUP [get_ports btn]
# Pin4
set_property PACKAGE_PIN E12 [get_ports led0]
set_property IOSTANDARD LVCMOS33 [get_ports led0]
# Pin6
set_property PACKAGE_PIN D11 [get_ports led1]
set_property IOSTANDARD LVCMOS33 [get_ports led1]
# Pin8
set_property PACKAGE_PIN B11 [get_ports led2]
set_property IOSTANDARD LVCMOS33 [get_ports led2]

create_debug_core u_ila_0 ila
set_property ALL_PROBE_SAME_MU true [get_debug_cores u_ila_0]
set_property ALL_PROBE_SAME_MU_CNT 1 [get_debug_cores u_ila_0]
set_property C_ADV_TRIGGER false [get_debug_cores u_ila_0]
set_property C_DATA_DEPTH 1024 [get_debug_cores u_ila_0]
set_property C_EN_STRG_QUAL false [get_debug_cores u_ila_0]
set_property C_INPUT_PIPE_STAGES 0 [get_debug_cores u_ila_0]
set_property C_TRIGIN_EN false [get_debug_cores u_ila_0]
set_property C_TRIGOUT_EN false [get_debug_cores u_ila_0]
set_property port_width 1 [get_debug_ports u_ila_0/clk]
connect_debug_port u_ila_0/clk [get_nets [list design_1_i/zynq_ultra_ps_e_0/inst/pl_clk0]]
set_property PROBE_TYPE DATA_AND_TRIGGER [get_debug_ports u_ila_0/probe0]
set_property port_width 8 [get_debug_ports u_ila_0/probe0]
connect_debug_port u_ila_0/probe0 [get_nets [list {design_1_i/TopWrapper_0/inst/top/data_print[0]} {design_1_i/TopWrapper_0/inst/top/data_print[1]} {design_1_i/TopWrapper_0/inst/top/data_print[2]} {design_1_i/TopWrapper_0/inst/top/data_print[3]} {design_1_i/TopWrapper_0/inst/top/data_print[4]} {design_1_i/TopWrapper_0/inst/top/data_print[5]} {design_1_i/TopWrapper_0/inst/top/data_print[6]} {design_1_i/TopWrapper_0/inst/top/data_print[7]}]]
create_debug_port u_ila_0 probe
set_property PROBE_TYPE DATA_AND_TRIGGER [get_debug_ports u_ila_0/probe1]
set_property port_width 8 [get_debug_ports u_ila_0/probe1]
connect_debug_port u_ila_0/probe1 [get_nets [list {design_1_i/TopWrapper_0/inst/top/char_from_uart[0]} {design_1_i/TopWrapper_0/inst/top/char_from_uart[1]} {design_1_i/TopWrapper_0/inst/top/char_from_uart[2]} {design_1_i/TopWrapper_0/inst/top/char_from_uart[3]} {design_1_i/TopWrapper_0/inst/top/char_from_uart[4]} {design_1_i/TopWrapper_0/inst/top/char_from_uart[5]} {design_1_i/TopWrapper_0/inst/top/char_from_uart[6]} {design_1_i/TopWrapper_0/inst/top/char_from_uart[7]}]]
create_debug_port u_ila_0 probe
set_property PROBE_TYPE DATA_AND_TRIGGER [get_debug_ports u_ila_0/probe2]
set_property port_width 1 [get_debug_ports u_ila_0/probe2]
connect_debug_port u_ila_0/probe2 [get_nets [list design_1_i/TopWrapper_0/inst/top/char_from_uart_valid]]
create_debug_port u_ila_0 probe
set_property PROBE_TYPE DATA_AND_TRIGGER [get_debug_ports u_ila_0/probe3]
set_property port_width 1 [get_debug_ports u_ila_0/probe3]
connect_debug_port u_ila_0/probe3 [get_nets [list design_1_i/TopWrapper_0/inst/top/cpu_reset]]
create_debug_port u_ila_0 probe
set_property PROBE_TYPE DATA_AND_TRIGGER [get_debug_ports u_ila_0/probe4]
set_property port_width 1 [get_debug_ports u_ila_0/probe4]
connect_debug_port u_ila_0/probe4 [get_nets [list design_1_i/TopWrapper_0/inst/top/data_print_en]]
set_property C_CLK_INPUT_FREQ_HZ 300000000 [get_debug_cores dbg_hub]
set_property C_ENABLE_CLK_DIVIDER false [get_debug_cores dbg_hub]
set_property C_USER_SCAN_CHAIN 1 [get_debug_cores dbg_hub]
connect_debug_port dbg_hub/clk [get_nets clk]
