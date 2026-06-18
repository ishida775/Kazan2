// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim_divider_top.h for the primary calling header

#include "Vsim_divider_top__pch.h"
#include "Vsim_divider_top___024root.h"

extern const VlWide<10>/*319:0*/ Vsim_divider_top__ConstPool__CONST_hc103dccd_0;

VL_INLINE_OPT void Vsim_divider_top___024root___ico_sequent__TOP__0(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___ico_sequent__TOP__0\n"); );
    // Init
    VlWide<5>/*159:0*/ __Vtemp_11;
    VlWide<3>/*95:0*/ __Vtemp_13;
    VlWide<3>/*95:0*/ __Vtemp_15;
    VlWide<5>/*159:0*/ __Vtemp_16;
    VlWide<5>/*159:0*/ __Vtemp_18;
    VlWide<3>/*95:0*/ __Vtemp_20;
    VlWide<5>/*159:0*/ __Vtemp_22;
    VlWide<3>/*95:0*/ __Vtemp_24;
    VlWide<3>/*95:0*/ __Vtemp_26;
    VlWide<3>/*95:0*/ __Vtemp_27;
    VlWide<3>/*95:0*/ __Vtemp_28;
    VlWide<3>/*95:0*/ __Vtemp_38;
    VlWide<3>/*95:0*/ __Vtemp_39;
    VlWide<3>/*95:0*/ __Vtemp_41;
    VlWide<3>/*95:0*/ __Vtemp_42;
    VlWide<3>/*95:0*/ __Vtemp_44;
    VlWide<3>/*95:0*/ __Vtemp_47;
    VlWide<3>/*95:0*/ __Vtemp_48;
    VlWide<3>/*95:0*/ __Vtemp_49;
    VlWide<3>/*95:0*/ __Vtemp_52;
    VlWide<3>/*95:0*/ __Vtemp_55;
    VlWide<3>/*95:0*/ __Vtemp_58;
    VlWide<3>/*95:0*/ __Vtemp_61;
    VlWide<3>/*95:0*/ __Vtemp_63;
    VlWide<3>/*95:0*/ __Vtemp_65;
    VlWide<3>/*95:0*/ __Vtemp_69;
    VlWide<3>/*95:0*/ __Vtemp_72;
    VlWide<3>/*95:0*/ __Vtemp_73;
    VlWide<3>/*95:0*/ __Vtemp_76;
    VlWide<3>/*95:0*/ __Vtemp_79;
    VlWide<3>/*95:0*/ __Vtemp_80;
    VlWide<3>/*95:0*/ __Vtemp_83;
    VlWide<3>/*95:0*/ __Vtemp_86;
    VlWide<3>/*95:0*/ __Vtemp_87;
    VlWide<3>/*95:0*/ __Vtemp_90;
    VlWide<3>/*95:0*/ __Vtemp_93;
    VlWide<3>/*95:0*/ __Vtemp_94;
    // Body
    vlSelf->sim_divider_top__DOT__op_in[0U] = Vsim_divider_top__ConstPool__CONST_hc103dccd_0[0U];
    vlSelf->sim_divider_top__DOT__op_in[1U] = Vsim_divider_top__ConstPool__CONST_hc103dccd_0[1U];
    vlSelf->sim_divider_top__DOT__op_in[2U] = Vsim_divider_top__ConstPool__CONST_hc103dccd_0[2U];
    vlSelf->sim_divider_top__DOT__op_in[3U] = Vsim_divider_top__ConstPool__CONST_hc103dccd_0[3U];
    vlSelf->sim_divider_top__DOT__op_in[4U] = Vsim_divider_top__ConstPool__CONST_hc103dccd_0[4U];
    vlSelf->sim_divider_top__DOT__op_in[5U] = Vsim_divider_top__ConstPool__CONST_hc103dccd_0[5U];
    vlSelf->sim_divider_top__DOT__op_in[6U] = Vsim_divider_top__ConstPool__CONST_hc103dccd_0[6U];
    vlSelf->sim_divider_top__DOT__op_in[7U] = Vsim_divider_top__ConstPool__CONST_hc103dccd_0[7U];
    vlSelf->sim_divider_top__DOT__op_in[8U] = Vsim_divider_top__ConstPool__CONST_hc103dccd_0[8U];
    vlSelf->sim_divider_top__DOT__op_in[9U] = Vsim_divider_top__ConstPool__CONST_hc103dccd_0[9U];
    vlSelf->sim_divider_top__DOT__op_in[8U] = ((1U 
                                                & vlSelf->sim_divider_top__DOT__op_in[8U]) 
                                               | ((IData)(
                                                          (1ULL 
                                                           | (((QData)((IData)(vlSelf->req_valid)) 
                                                               << 0x30U) 
                                                              | ((QData)((IData)(vlSelf->req_opcode)) 
                                                                 << 0x28U)))) 
                                                  << 1U));
    vlSelf->sim_divider_top__DOT__op_in[9U] = (0x3ffffU 
                                               & (((IData)(
                                                           (1ULL 
                                                            | (((QData)((IData)(vlSelf->req_valid)) 
                                                                << 0x30U) 
                                                               | ((QData)((IData)(vlSelf->req_opcode)) 
                                                                  << 0x28U)))) 
                                                   >> 0x1fU) 
                                                  | ((IData)(
                                                             ((1ULL 
                                                               | (((QData)((IData)(vlSelf->req_valid)) 
                                                                   << 0x30U) 
                                                                  | ((QData)((IData)(vlSelf->req_opcode)) 
                                                                     << 0x28U))) 
                                                              >> 0x20U)) 
                                                     << 1U)));
    vlSelf->sim_divider_top__DOT__op_in[1U] = (0x1fffU 
                                               & vlSelf->sim_divider_top__DOT__op_in[1U]);
    vlSelf->sim_divider_top__DOT__op_in[2U] = 0U;
    vlSelf->sim_divider_top__DOT__op_in[3U] = ((IData)(vlSelf->req_rs2) 
                                               << 0xdU);
    vlSelf->sim_divider_top__DOT__op_in[4U] = (((IData)(vlSelf->req_rs2) 
                                                >> 0x13U) 
                                               | ((IData)(
                                                          (vlSelf->req_rs2 
                                                           >> 0x20U)) 
                                                  << 0xdU));
    vlSelf->sim_divider_top__DOT__op_in[5U] = (((IData)(
                                                        (vlSelf->req_rs2 
                                                         >> 0x20U)) 
                                                >> 0x13U) 
                                               | ((IData)(vlSelf->req_rs1) 
                                                  << 0xdU));
    vlSelf->sim_divider_top__DOT__op_in[6U] = (((IData)(vlSelf->req_rs1) 
                                                >> 0x13U) 
                                               | ((IData)(
                                                          (vlSelf->req_rs1 
                                                           >> 0x20U)) 
                                                  << 0xdU));
    vlSelf->sim_divider_top__DOT__op_in[7U] = (0x80000000U 
                                               | ((IData)(
                                                          (vlSelf->req_rs1 
                                                           >> 0x20U)) 
                                                  >> 0x13U));
    vlSelf->sim_divider_top__DOT__op_in[8U] = (1U | 
                                               (0xfffffffeU 
                                                & vlSelf->sim_divider_top__DOT__op_in[8U]));
    vlSelf->sim_divider_top__DOT__op_in[0U] = 0U;
    vlSelf->sim_divider_top__DOT__op_in[1U] = (0xffffe000U 
                                               & vlSelf->sim_divider_top__DOT__op_in[1U]);
    vlSelf->sim_divider_top__DOT__op_out[0U] = 0U;
    vlSelf->sim_divider_top__DOT__op_out[1U] = 0U;
    vlSelf->sim_divider_top__DOT__op_out[2U] = 0U;
    vlSelf->sim_divider_top__DOT__op_out[3U] = 0U;
    vlSelf->sim_divider_top__DOT__op_out[4U] = (0x3e00U 
                                                & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[1U] 
                                                   << 1U));
    vlSelf->sim_divider_top__DOT__op_out[5U] = 0U;
    vlSelf->sim_divider_top__DOT__op_out[6U] = (((IData)(
                                                         (0x7fffffffffULL 
                                                          & (((QData)((IData)(
                                                                              vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U])) 
                                                              << 0x1eU) 
                                                             | ((QData)((IData)(
                                                                                vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[8U])) 
                                                                >> 2U)))) 
                                                 << 0x15U) 
                                                | ((0x100000U 
                                                    & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[7U] 
                                                       >> 0xbU)) 
                                                   | (0xfc000U 
                                                      & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[7U] 
                                                         << 1U))));
    vlSelf->sim_divider_top__DOT__op_out[7U] = ((0xf0000000U 
                                                 & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                                    << 0x13U)) 
                                                | (((IData)(
                                                            (0x7fffffffffULL 
                                                             & (((QData)((IData)(
                                                                                vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U])) 
                                                                 << 0x1eU) 
                                                                | ((QData)((IData)(
                                                                                vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[8U])) 
                                                                   >> 2U)))) 
                                                    >> 0xbU) 
                                                   | ((IData)(
                                                              ((0x7fffffffffULL 
                                                                & (((QData)((IData)(
                                                                                vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U])) 
                                                                    << 0x1eU) 
                                                                   | ((QData)((IData)(
                                                                                vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[8U])) 
                                                                      >> 2U))) 
                                                               >> 0x20U)) 
                                                      << 0x15U)));
    vlSelf->sim_divider_top__DOT__op_out[8U] = (0xfU 
                                                & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                                   >> 0xdU));
    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[0U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[0U];
    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[1U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[1U];
    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[2U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[2U];
    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[3U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[3U];
    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[4U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[4U];
    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[5U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[5U];
    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[6U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[6U];
    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[7U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[7U];
    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[8U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[8U];
    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[9U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U];
    vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next 
        = vlSelf->sim_divider_top__DOT__divider__DOT__div_state;
    vlSelf->sim_divider_top__DOT__divider__DOT__z_next[0U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__z[0U];
    vlSelf->sim_divider_top__DOT__divider__DOT__z_next[1U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__z[1U];
    vlSelf->sim_divider_top__DOT__divider__DOT__z_next[2U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__z[2U];
    vlSelf->sim_divider_top__DOT__divider__DOT__z_next[3U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__z[3U];
    vlSelf->sim_divider_top__DOT__divider__DOT__z_next[4U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__z[4U];
    vlSelf->sim_divider_top__DOT__divider__DOT__d_next[0U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__d[0U];
    vlSelf->sim_divider_top__DOT__divider__DOT__d_next[1U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__d[1U];
    vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__d[2U];
    vlSelf->sim_divider_top__DOT__divider__DOT__d_negative_next 
        = vlSelf->sim_divider_top__DOT__divider__DOT__d_negative;
    vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb_next 
        = vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb;
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[0U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[0U];
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[1U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[1U];
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[2U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[2U];
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[0U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[0U];
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[1U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[1U];
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[2U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[2U];
    vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next[0U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__q_positive[0U];
    vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next[1U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__q_positive[1U];
    vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next[2U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__q_positive[2U];
    vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next[0U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__q_negative[0U];
    vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next[1U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__q_negative[1U];
    vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next[2U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__q_negative[2U];
    vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next 
        = vlSelf->sim_divider_top__DOT__divider__DOT__q_idx;
    vlSelf->sim_divider_top__DOT__divider__DOT__onebit_proc_next 
        = vlSelf->sim_divider_top__DOT__divider__DOT__onebit_proc;
    if ((0U == (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__div_state))) {
        if ((0x20000U & vlSelf->sim_divider_top__DOT__op_in[9U])) {
            if (((0x42U == (0xffU & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                     >> 9U))) || (0x44U 
                                                  == 
                                                  (0xffU 
                                                   & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                                      >> 9U))))) {
                VL_EXTENDS_WQ(131,64, __Vtemp_11, (
                                                   ((QData)((IData)(
                                                                    vlSelf->sim_divider_top__DOT__op_in[7U])) 
                                                    << 0x33U) 
                                                   | (((QData)((IData)(
                                                                       vlSelf->sim_divider_top__DOT__op_in[6U])) 
                                                       << 0x13U) 
                                                      | ((QData)((IData)(
                                                                         vlSelf->sim_divider_top__DOT__op_in[5U])) 
                                                         >> 0xdU))));
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[0U] 
                    = __Vtemp_11[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[1U] 
                    = __Vtemp_11[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[2U] 
                    = __Vtemp_11[2U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[3U] 
                    = __Vtemp_11[3U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[4U] 
                    = (7U & __Vtemp_11[4U]);
                VL_EXTENDS_WQ(65,64, __Vtemp_13, (((QData)((IData)(
                                                                   vlSelf->sim_divider_top__DOT__op_in[5U])) 
                                                   << 0x33U) 
                                                  | (((QData)((IData)(
                                                                      vlSelf->sim_divider_top__DOT__op_in[4U])) 
                                                      << 0x13U) 
                                                     | ((QData)((IData)(
                                                                        vlSelf->sim_divider_top__DOT__op_in[3U])) 
                                                        >> 0xdU))));
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[0U] 
                    = __Vtemp_13[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[1U] 
                    = __Vtemp_13[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U] 
                    = (1U & __Vtemp_13[2U]);
            } else if (((0x43U == (0xffU & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                            >> 9U))) 
                        || (0x45U == (0xffU & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                               >> 9U))))) {
                __Vtemp_15[0U] = (IData)((((QData)((IData)(
                                                           vlSelf->sim_divider_top__DOT__op_in[7U])) 
                                           << 0x33U) 
                                          | (((QData)((IData)(
                                                              vlSelf->sim_divider_top__DOT__op_in[6U])) 
                                              << 0x13U) 
                                             | ((QData)((IData)(
                                                                vlSelf->sim_divider_top__DOT__op_in[5U])) 
                                                >> 0xdU))));
                __Vtemp_15[1U] = (IData)(((((QData)((IData)(
                                                            vlSelf->sim_divider_top__DOT__op_in[7U])) 
                                            << 0x33U) 
                                           | (((QData)((IData)(
                                                               vlSelf->sim_divider_top__DOT__op_in[6U])) 
                                               << 0x13U) 
                                              | ((QData)((IData)(
                                                                 vlSelf->sim_divider_top__DOT__op_in[5U])) 
                                                 >> 0xdU))) 
                                          >> 0x20U));
                __Vtemp_15[2U] = 0U;
                VL_EXTENDS_WW(131,65, __Vtemp_16, __Vtemp_15);
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[0U] 
                    = __Vtemp_16[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[1U] 
                    = __Vtemp_16[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[2U] 
                    = __Vtemp_16[2U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[3U] 
                    = __Vtemp_16[3U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[4U] 
                    = (7U & __Vtemp_16[4U]);
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[0U] 
                    = (IData)((((QData)((IData)(vlSelf->sim_divider_top__DOT__op_in[5U])) 
                                << 0x33U) | (((QData)((IData)(
                                                              vlSelf->sim_divider_top__DOT__op_in[4U])) 
                                              << 0x13U) 
                                             | ((QData)((IData)(
                                                                vlSelf->sim_divider_top__DOT__op_in[3U])) 
                                                >> 0xdU))));
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[1U] 
                    = (IData)(((((QData)((IData)(vlSelf->sim_divider_top__DOT__op_in[5U])) 
                                 << 0x33U) | (((QData)((IData)(
                                                               vlSelf->sim_divider_top__DOT__op_in[4U])) 
                                               << 0x13U) 
                                              | ((QData)((IData)(
                                                                 vlSelf->sim_divider_top__DOT__op_in[3U])) 
                                                 >> 0xdU))) 
                               >> 0x20U));
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U] = 0U;
            } else if (((0x47U == (0xffU & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                            >> 9U))) 
                        || (0x49U == (0xffU & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                               >> 9U))))) {
                VL_EXTENDS_WI(131,32, __Vtemp_18, (
                                                   (vlSelf->sim_divider_top__DOT__op_in[6U] 
                                                    << 0x13U) 
                                                   | (vlSelf->sim_divider_top__DOT__op_in[5U] 
                                                      >> 0xdU)));
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[0U] 
                    = __Vtemp_18[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[1U] 
                    = __Vtemp_18[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[2U] 
                    = __Vtemp_18[2U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[3U] 
                    = __Vtemp_18[3U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[4U] 
                    = (7U & __Vtemp_18[4U]);
                VL_EXTENDS_WI(65,32, __Vtemp_20, ((
                                                   vlSelf->sim_divider_top__DOT__op_in[4U] 
                                                   << 0x13U) 
                                                  | (vlSelf->sim_divider_top__DOT__op_in[3U] 
                                                     >> 0xdU)));
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[0U] 
                    = __Vtemp_20[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[1U] 
                    = __Vtemp_20[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U] 
                    = (1U & __Vtemp_20[2U]);
            } else if (VL_LIKELY(((0x48U == (0xffU 
                                             & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                                >> 9U))) 
                                  || (0x4aU == (0xffU 
                                                & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                                   >> 9U)))))) {
                VL_EXTENDS_WQ(131,33, __Vtemp_22, (QData)((IData)(
                                                                  ((vlSelf->sim_divider_top__DOT__op_in[6U] 
                                                                    << 0x13U) 
                                                                   | (vlSelf->sim_divider_top__DOT__op_in[5U] 
                                                                      >> 0xdU)))));
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[0U] 
                    = __Vtemp_22[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[1U] 
                    = __Vtemp_22[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[2U] 
                    = __Vtemp_22[2U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[3U] 
                    = __Vtemp_22[3U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[4U] 
                    = (7U & __Vtemp_22[4U]);
                VL_EXTENDS_WQ(65,33, __Vtemp_24, (QData)((IData)(
                                                                 ((vlSelf->sim_divider_top__DOT__op_in[4U] 
                                                                   << 0x13U) 
                                                                  | (vlSelf->sim_divider_top__DOT__op_in[3U] 
                                                                     >> 0xdU)))));
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[0U] 
                    = __Vtemp_24[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[1U] 
                    = __Vtemp_24[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U] 
                    = (1U & __Vtemp_24[2U]);
            } else {
                VL_WRITEF("[ERROR][Divider.sv] divide opcode error\n");
            }
            vlSelf->sim_divider_top__DOT__divider__DOT__d_negative_next 
                = (1U & vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U]);
            __Vtemp_26[0U] = 1U;
            __Vtemp_26[1U] = 0U;
            __Vtemp_26[2U] = 0U;
            __Vtemp_27[0U] = (~ vlSelf->sim_divider_top__DOT__divider__DOT__d_next[0U]);
            __Vtemp_27[1U] = (~ vlSelf->sim_divider_top__DOT__divider__DOT__d_next[1U]);
            __Vtemp_27[2U] = (~ vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U]);
            VL_ADD_W(3, __Vtemp_28, __Vtemp_26, __Vtemp_27);
            if (vlSelf->sim_divider_top__DOT__divider__DOT__d_negative_next) {
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[0U] 
                    = __Vtemp_28[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[1U] 
                    = __Vtemp_28[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[2U] 
                    = (1U & __Vtemp_28[2U]);
            } else {
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[0U] 
                    = vlSelf->sim_divider_top__DOT__divider__DOT__d_next[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[1U] 
                    = vlSelf->sim_divider_top__DOT__divider__DOT__d_next[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[2U] 
                    = (1U & vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U]);
            }
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i = 0U;
            {
                while ((0x40U > vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i)) {
                    if (((1U & vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[2U]) 
                         != ((0x40U >= (0x7fU & ((IData)(0x3fU) 
                                                 - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i))) 
                             && (1U & (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[
                                       (3U & (((IData)(0x3fU) 
                                               - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i) 
                                              >> 5U))] 
                                       >> (0x1fU & 
                                           ((IData)(0x3fU) 
                                            - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i))))))) {
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_msdb 
                            = ((IData)(0x3fU) - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i);
                        vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb_next 
                            = ((0x40U >= (0x7fU & (
                                                   ((IData)(0x3fU) 
                                                    - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i) 
                                                   - (IData)(4U))))
                                ? (0x1fU & (((0U == 
                                              (0x1fU 
                                               & (((IData)(0x3fU) 
                                                   - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i) 
                                                  - (IData)(4U))))
                                              ? 0U : 
                                             (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[
                                              (((IData)(4U) 
                                                + (0x7fU 
                                                   & (((IData)(0x3fU) 
                                                       - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i) 
                                                      - (IData)(4U)))) 
                                               >> 5U)] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & (((IData)(0x3fU) 
                                                       - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i) 
                                                      - (IData)(4U)))))) 
                                            | (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[
                                               (3U 
                                                & ((((IData)(0x3fU) 
                                                     - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i) 
                                                    - (IData)(4U)) 
                                                   >> 5U))] 
                                               >> (0x1fU 
                                                   & (((IData)(0x3fU) 
                                                       - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i) 
                                                      - (IData)(4U))))))
                                : 0U);
                        goto __Vlabel1;
                    }
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i 
                        = ((IData)(1U) + vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i);
                }
                __Vlabel1: ;
            }
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i = 0U;
            {
                while ((0x82U > vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i)) {
                    if (((1U & (vlSelf->sim_divider_top__DOT__divider__DOT__z_next[4U] 
                                >> 2U)) != ((0x82U 
                                             >= (0xffU 
                                                 & ((IData)(0x81U) 
                                                    - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i))) 
                                            && (1U 
                                                & (vlSelf->sim_divider_top__DOT__divider__DOT__z_next[
                                                   (7U 
                                                    & (((IData)(0x81U) 
                                                        - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i) 
                                                       >> 5U))] 
                                                   >> 
                                                   (0x1fU 
                                                    & ((IData)(0x81U) 
                                                       - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i))))))) {
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__z_msdb 
                            = ((IData)(0x81U) - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i);
                        goto __Vlabel2;
                    }
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i 
                        = ((IData)(1U) + vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i);
                }
                __Vlabel2: ;
            }
            vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next 
                = ((vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__z_msdb 
                    > vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_msdb)
                    ? (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__z_msdb 
                       - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_msdb)
                    : 0U);
            if ((0x82U >= (0xffU & ((IData)(2U) + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next)))) {
                vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[0U] 
                    = (((0U == (0x1fU & ((IData)(2U) 
                                         + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next)))
                         ? 0U : (vlSelf->sim_divider_top__DOT__divider__DOT__z_next[
                                 ((IData)(1U) + (7U 
                                                 & (((IData)(2U) 
                                                     + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next) 
                                                    >> 5U)))] 
                                 << ((IData)(0x20U) 
                                     - (0x1fU & ((IData)(2U) 
                                                 + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next))))) 
                       | (vlSelf->sim_divider_top__DOT__divider__DOT__z_next[
                          (7U & (((IData)(2U) + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next) 
                                 >> 5U))] >> (0x1fU 
                                              & ((IData)(2U) 
                                                 + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next))));
                vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[1U] 
                    = (((0U == (0x1fU & ((IData)(2U) 
                                         + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next)))
                         ? 0U : (vlSelf->sim_divider_top__DOT__divider__DOT__z_next[
                                 ((IData)(2U) + (7U 
                                                 & (((IData)(2U) 
                                                     + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next) 
                                                    >> 5U)))] 
                                 << ((IData)(0x20U) 
                                     - (0x1fU & ((IData)(2U) 
                                                 + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next))))) 
                       | (vlSelf->sim_divider_top__DOT__divider__DOT__z_next[
                          ((IData)(1U) + (7U & (((IData)(2U) 
                                                 + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next) 
                                                >> 5U)))] 
                          >> (0x1fU & ((IData)(2U) 
                                       + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next))));
                vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[2U] 
                    = (1U & (((0U == (0x1fU & ((IData)(2U) 
                                               + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next)))
                               ? 0U : (vlSelf->sim_divider_top__DOT__divider__DOT__z_next[
                                       ((IData)(3U) 
                                        + (7U & (((IData)(2U) 
                                                  + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next) 
                                                 >> 5U)))] 
                                       << ((IData)(0x20U) 
                                           - (0x1fU 
                                              & ((IData)(2U) 
                                                 + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next))))) 
                             | (vlSelf->sim_divider_top__DOT__divider__DOT__z_next[
                                ((IData)(2U) + (7U 
                                                & (((IData)(2U) 
                                                    + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next) 
                                                   >> 5U)))] 
                                >> (0x1fU & ((IData)(2U) 
                                             + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next)))));
            } else {
                vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[0U] = 0U;
                vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[1U] = 0U;
                vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[2U] = 0U;
            }
            vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[0U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[1U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[2U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next = 1U;
            vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[0U] 
                = vlSelf->sim_divider_top__DOT__op_in[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[1U] 
                = vlSelf->sim_divider_top__DOT__op_in[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[2U] 
                = vlSelf->sim_divider_top__DOT__op_in[2U];
            vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[3U] 
                = vlSelf->sim_divider_top__DOT__op_in[3U];
            vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[4U] 
                = vlSelf->sim_divider_top__DOT__op_in[4U];
            vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[5U] 
                = vlSelf->sim_divider_top__DOT__op_in[5U];
            vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[6U] 
                = vlSelf->sim_divider_top__DOT__op_in[6U];
            vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[7U] 
                = vlSelf->sim_divider_top__DOT__op_in[7U];
            vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[8U] 
                = vlSelf->sim_divider_top__DOT__op_in[8U];
            vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[9U] 
                = vlSelf->sim_divider_top__DOT__op_in[9U];
        }
    } else if ((1U == (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__div_state))) {
        if (vlSelf->sim_divider_top__DOT__divider__DOT__onebit_proc) {
            __Vtemp_38[0U] = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[0U] 
                               << 1U) | (1U & vlSelf->sim_divider_top__DOT__divider__DOT__z[0U]));
            __Vtemp_38[1U] = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[0U] 
                               >> 0x1fU) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[1U] 
                                            << 1U));
            __Vtemp_38[2U] = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[1U] 
                               >> 0x1fU) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[2U] 
                                            << 1U));
            VL_EXTENDS_WW(67,66, __Vtemp_39, __Vtemp_38);
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[0U] 
                = __Vtemp_39[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[1U] 
                = __Vtemp_39[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[2U] 
                = (7U & __Vtemp_39[2U]);
            __Vtemp_41[0U] = (vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[0U] 
                              << 1U);
            __Vtemp_41[1U] = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[0U] 
                               >> 0x1fU) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[1U] 
                                            << 1U));
            __Vtemp_41[2U] = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[1U] 
                               >> 0x1fU) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[2U] 
                                            << 1U));
            VL_EXTENDS_WW(67,66, __Vtemp_42, __Vtemp_41);
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[0U] 
                = __Vtemp_42[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[1U] 
                = __Vtemp_42[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[2U] 
                = (7U & __Vtemp_42[2U]);
        } else {
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[0U] 
                = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[0U] 
                    << 2U) | ((0x82U >= (0xffU & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx))
                               ? (3U & (((0U == (0x1fU 
                                                 & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx))
                                          ? 0U : (vlSelf->sim_divider_top__DOT__divider__DOT__z[
                                                  (((IData)(1U) 
                                                    + 
                                                    (0xffU 
                                                     & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx)) 
                                                   >> 5U)] 
                                                  << 
                                                  ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx)))) 
                                        | (vlSelf->sim_divider_top__DOT__divider__DOT__z[
                                           (7U & (vlSelf->sim_divider_top__DOT__divider__DOT__q_idx 
                                                  >> 5U))] 
                                           >> (0x1fU 
                                               & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx))))
                               : 0U));
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[1U] 
                = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[0U] 
                    >> 0x1eU) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[1U] 
                                 << 2U));
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[2U] 
                = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[1U] 
                    >> 0x1eU) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[2U] 
                                 << 2U));
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[0U] 
                = (vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[0U] 
                   << 2U);
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[1U] 
                = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[0U] 
                    >> 0x1eU) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[1U] 
                                 << 2U));
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[2U] 
                = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[1U] 
                    >> 0x1eU) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[2U] 
                                 << 2U));
        }
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper 
            = (0xffU & (((vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[2U] 
                          << 5U) | (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[1U] 
                                    >> 0x1bU)) + ((
                                                   vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[2U] 
                                                   << 5U) 
                                                  | (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[1U] 
                                                     >> 0x1bU))));
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_negative 
            = (1U & ((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper) 
                     >> 7U));
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper_abs 
            = (0xffU & ((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_negative)
                         ? ((IData)(1U) + (~ (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper)))
                         : (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper)));
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pr_normalized_sb 
            = (0x7fU & (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper_abs));
        if ((0U == vlSelf->sim_divider_top__DOT__divider__DOT__pdtable
             [vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb]
             [vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pr_normalized_sb])) {
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U] = 0U;
        } else if ((1U == vlSelf->sim_divider_top__DOT__divider__DOT__pdtable
                    [vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb]
                    [vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pr_normalized_sb])) {
            VL_EXTENDS_WW(67,65, __Vtemp_44, vlSelf->sim_divider_top__DOT__divider__DOT__d);
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U] 
                = __Vtemp_44[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U] 
                = __Vtemp_44[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U] 
                = (7U & __Vtemp_44[2U]);
        } else if (VL_LIKELY((2U == vlSelf->sim_divider_top__DOT__divider__DOT__pdtable
                              [vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb]
                              [vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pr_normalized_sb]))) {
            VL_SHIFTL_WWI(65,65,32, __Vtemp_47, vlSelf->sim_divider_top__DOT__divider__DOT__d, 1U);
            __Vtemp_48[0U] = __Vtemp_47[0U];
            __Vtemp_48[1U] = __Vtemp_47[1U];
            __Vtemp_48[2U] = (1U & __Vtemp_47[2U]);
            VL_EXTENDS_WW(67,65, __Vtemp_49, __Vtemp_48);
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U] 
                = __Vtemp_49[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U] 
                = __Vtemp_49[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U] 
                = (7U & __Vtemp_49[2U]);
        } else {
            VL_WRITEF("[ERROR][Divider.sv] table check error\n");
        }
        if (vlSelf->sim_divider_top__DOT__divider__DOT__onebit_proc) {
            if (((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_negative) 
                 ^ (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__d_negative))) {
                vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next[0U] 
                    = ((0xfffffffeU & vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next[0U]) 
                       | (1U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtable
                          [vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb]
                          [vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pr_normalized_sb]));
            } else {
                vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next[0U] 
                    = ((0xfffffffeU & vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next[0U]) 
                       | (1U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtable
                          [vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb]
                          [vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pr_normalized_sb]));
                VL_NEGATE_W(3, __Vtemp_52, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm);
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U] 
                    = __Vtemp_52[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U] 
                    = __Vtemp_52[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U] 
                    = (7U & __Vtemp_52[2U]);
            }
        } else if (((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_negative) 
                    ^ (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__d_negative))) {
            vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h9f7d7aa7__0 
                = vlSelf->sim_divider_top__DOT__divider__DOT__pdtable
                [vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb]
                [vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pr_normalized_sb];
            if (VL_LIKELY((0x41U >= (0x7fU & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx)))) {
                VL_ASSIGNSEL_WI(66,2,(0x7fU & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx), vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next, vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h9f7d7aa7__0);
            }
        } else {
            vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h45da49ca__0 
                = vlSelf->sim_divider_top__DOT__divider__DOT__pdtable
                [vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb]
                [vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pr_normalized_sb];
            if (VL_LIKELY((0x41U >= (0x7fU & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx)))) {
                VL_ASSIGNSEL_WI(66,2,(0x7fU & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx), vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next, vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h45da49ca__0);
            }
            VL_NEGATE_W(3, __Vtemp_55, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm);
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U] 
                = __Vtemp_55[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U] 
                = __Vtemp_55[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U] 
                = (7U & __Vtemp_55[2U]);
        }
        VL_SEL_WWII(65,130, __Vtemp_58, ([&]() {
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c[0U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c[1U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c[2U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b[0U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b[1U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b[2U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[2U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a[0U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a[1U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a[2U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[2U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i = 0U;
                    while ((0x41U > vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) {
                        vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h71ed2926__0 
                            = ((((0x42U >= (0x7fU & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                 && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a[
                                           (3U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                  >> 5U))] 
                                           >> (0x1fU 
                                               & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))) 
                                ^ ((0x42U >= (0x7fU 
                                              & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                   && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b[
                                             (3U & 
                                              (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                               >> 5U))] 
                                             >> (0x1fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i))))) 
                               ^ ((0x42U >= (0x7fU 
                                             & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                  && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c[
                                            (3U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                   >> 5U))] 
                                            >> (0x1fU 
                                                & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))));
                        if (VL_LIKELY((0x40U >= (0x7fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))) {
                            vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum[
                                         (3U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                >> 5U))] 
                                = (((~ ((IData)(1U) 
                                        << (0x1fU & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i))) 
                                    & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum[
                                    (3U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                           >> 5U))]) 
                                   | ((IData)(vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h71ed2926__0) 
                                      << (0x1fU & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)));
                        }
                        vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_hf7c703be__0 
                            = (((((0x42U >= (0x7fU 
                                             & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                  && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a[
                                            (3U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                   >> 5U))] 
                                            >> (0x1fU 
                                                & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))) 
                                 & ((0x42U >= (0x7fU 
                                               & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                    && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b[
                                              (3U & 
                                               (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                >> 5U))] 
                                              >> (0x1fU 
                                                  & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i))))) 
                                | (((0x42U >= (0x7fU 
                                               & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                    && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b[
                                              (3U & 
                                               (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                >> 5U))] 
                                              >> (0x1fU 
                                                  & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))) 
                                   & ((0x42U >= (0x7fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                      && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c[
                                                (3U 
                                                 & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                    >> 5U))] 
                                                >> 
                                                (0x1fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))))) 
                               | (((0x42U >= (0x7fU 
                                              & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                   && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c[
                                             (3U & 
                                              (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                               >> 5U))] 
                                             >> (0x1fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))) 
                                  & ((0x42U >= (0x7fU 
                                                & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                     && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a[
                                               (3U 
                                                & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                   >> 5U))] 
                                               >> (0x1fU 
                                                   & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i))))));
                        if (VL_LIKELY((0x40U >= (0x7fU 
                                                 & ((IData)(1U) 
                                                    + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i))))) {
                            vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[
                                         (3U & (((IData)(1U) 
                                                 + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i) 
                                                >> 5U))] 
                                = (((~ ((IData)(1U) 
                                        << (0x1fU & 
                                            ((IData)(1U) 
                                             + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))) 
                                    & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[
                                    (3U & (((IData)(1U) 
                                            + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i) 
                                           >> 5U))]) 
                                   | ((IData)(vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_hf7c703be__0) 
                                      << (0x1fU & ((IData)(1U) 
                                                   + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i))));
                        }
                        vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                            = ((IData)(1U) + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i);
                    }
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout[0U] 
                        = vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout[1U] 
                        = vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout[2U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[0U] 
                            << 1U) | vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum[2U]);
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout[3U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[0U] 
                            >> 0x1fU) | (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[1U] 
                                         << 1U));
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout[4U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[1U] 
                            >> 0x1fU) | (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[2U] 
                                         << 1U));
                }(), vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout), 0x41U, 0x41U);
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[0U] 
            = __Vtemp_58[0U];
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[1U] 
            = __Vtemp_58[1U];
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[2U] 
            = (1U & __Vtemp_58[2U]);
        VL_SEL_WWII(65,130, __Vtemp_61, ([&]() {
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c[0U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c[1U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c[2U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b[0U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b[1U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b[2U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[2U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a[0U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a[1U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a[2U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[2U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i = 0U;
                    while ((0x41U > vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) {
                        vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h71ed2926__0 
                            = ((((0x42U >= (0x7fU & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                 && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a[
                                           (3U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                  >> 5U))] 
                                           >> (0x1fU 
                                               & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))) 
                                ^ ((0x42U >= (0x7fU 
                                              & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                   && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b[
                                             (3U & 
                                              (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                               >> 5U))] 
                                             >> (0x1fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i))))) 
                               ^ ((0x42U >= (0x7fU 
                                             & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                  && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c[
                                            (3U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                   >> 5U))] 
                                            >> (0x1fU 
                                                & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))));
                        if (VL_LIKELY((0x40U >= (0x7fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))) {
                            vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum[
                                         (3U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                >> 5U))] 
                                = (((~ ((IData)(1U) 
                                        << (0x1fU & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i))) 
                                    & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum[
                                    (3U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                           >> 5U))]) 
                                   | ((IData)(vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h71ed2926__0) 
                                      << (0x1fU & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)));
                        }
                        vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_hf7c703be__0 
                            = (((((0x42U >= (0x7fU 
                                             & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                  && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a[
                                            (3U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                   >> 5U))] 
                                            >> (0x1fU 
                                                & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))) 
                                 & ((0x42U >= (0x7fU 
                                               & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                    && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b[
                                              (3U & 
                                               (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                >> 5U))] 
                                              >> (0x1fU 
                                                  & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i))))) 
                                | (((0x42U >= (0x7fU 
                                               & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                    && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b[
                                              (3U & 
                                               (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                >> 5U))] 
                                              >> (0x1fU 
                                                  & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))) 
                                   & ((0x42U >= (0x7fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                      && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c[
                                                (3U 
                                                 & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                    >> 5U))] 
                                                >> 
                                                (0x1fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))))) 
                               | (((0x42U >= (0x7fU 
                                              & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                   && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c[
                                             (3U & 
                                              (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                               >> 5U))] 
                                             >> (0x1fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))) 
                                  & ((0x42U >= (0x7fU 
                                                & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                     && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a[
                                               (3U 
                                                & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                   >> 5U))] 
                                               >> (0x1fU 
                                                   & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i))))));
                        if (VL_LIKELY((0x40U >= (0x7fU 
                                                 & ((IData)(1U) 
                                                    + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i))))) {
                            vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[
                                         (3U & (((IData)(1U) 
                                                 + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i) 
                                                >> 5U))] 
                                = (((~ ((IData)(1U) 
                                        << (0x1fU & 
                                            ((IData)(1U) 
                                             + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))) 
                                    & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[
                                    (3U & (((IData)(1U) 
                                            + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i) 
                                           >> 5U))]) 
                                   | ((IData)(vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_hf7c703be__0) 
                                      << (0x1fU & ((IData)(1U) 
                                                   + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i))));
                        }
                        vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                            = ((IData)(1U) + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i);
                    }
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout[0U] 
                        = vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout[1U] 
                        = vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout[2U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[0U] 
                            << 1U) | vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum[2U]);
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout[3U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[0U] 
                            >> 0x1fU) | (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[1U] 
                                         << 1U));
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout[4U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[1U] 
                            >> 0x1fU) | (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[2U] 
                                         << 1U));
                }(), vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout), 0U, 0x41U);
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[0U] 
            = __Vtemp_61[0U];
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[1U] 
            = __Vtemp_61[1U];
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[2U] 
            = (1U & __Vtemp_61[2U]);
        if ((1U == vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next)) {
            vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next = 1U;
            vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__onebit_proc_next = 1U;
        } else if ((0U == vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next)) {
            vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next = 2U;
            vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__onebit_proc_next = 0U;
        } else {
            vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next = 1U;
            vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next 
                = (vlSelf->sim_divider_top__DOT__divider__DOT__q_idx 
                   - (IData)(2U));
            vlSelf->sim_divider_top__DOT__divider__DOT__onebit_proc_next = 0U;
        }
    } else if (VL_LIKELY((2U == (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__div_state)))) {
        VL_ADD_W(3, __Vtemp_63, vlSelf->sim_divider_top__DOT__divider__DOT__pr_s, vlSelf->sim_divider_top__DOT__divider__DOT__pr_c);
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U] 
            = __Vtemp_63[0U];
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U] 
            = __Vtemp_63[1U];
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U] 
            = (1U & __Vtemp_63[2U]);
        VL_SUB_W(3, __Vtemp_65, vlSelf->sim_divider_top__DOT__divider__DOT__q_positive, vlSelf->sim_divider_top__DOT__divider__DOT__q_negative);
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U] 
            = __Vtemp_65[0U];
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U] 
            = __Vtemp_65[1U];
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[2U] 
            = (3U & __Vtemp_65[2U]);
        if ((0U != ((vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U] 
                     | vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U]) 
                    | vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U]))) {
            if ((1U & vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U])) {
                if ((1U & (~ (vlSelf->sim_divider_top__DOT__divider__DOT__z[4U] 
                              >> 2U)))) {
                    if (vlSelf->sim_divider_top__DOT__divider__DOT__d_negative) {
                        VL_SUB_W(3, __Vtemp_69, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r, vlSelf->sim_divider_top__DOT__divider__DOT__d);
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U] 
                            = __Vtemp_69[0U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U] 
                            = __Vtemp_69[1U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U] 
                            = (1U & __Vtemp_69[2U]);
                        __Vtemp_72[0U] = 1U;
                        __Vtemp_72[1U] = 0U;
                        __Vtemp_72[2U] = 0U;
                        VL_ADD_W(3, __Vtemp_73, __Vtemp_72, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q);
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U] 
                            = __Vtemp_73[0U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U] 
                            = __Vtemp_73[1U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[2U] 
                            = (3U & __Vtemp_73[2U]);
                    } else {
                        VL_ADD_W(3, __Vtemp_76, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r, vlSelf->sim_divider_top__DOT__divider__DOT__d);
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U] 
                            = __Vtemp_76[0U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U] 
                            = __Vtemp_76[1U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U] 
                            = (1U & __Vtemp_76[2U]);
                        __Vtemp_79[0U] = 1U;
                        __Vtemp_79[1U] = 0U;
                        __Vtemp_79[2U] = 0U;
                        VL_SUB_W(3, __Vtemp_80, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q, __Vtemp_79);
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U] 
                            = __Vtemp_80[0U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U] 
                            = __Vtemp_80[1U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[2U] 
                            = (3U & __Vtemp_80[2U]);
                    }
                }
            } else if ((4U & vlSelf->sim_divider_top__DOT__divider__DOT__z[4U])) {
                if (vlSelf->sim_divider_top__DOT__divider__DOT__d_negative) {
                    VL_ADD_W(3, __Vtemp_83, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r, vlSelf->sim_divider_top__DOT__divider__DOT__d);
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U] 
                        = __Vtemp_83[0U];
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U] 
                        = __Vtemp_83[1U];
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U] 
                        = (1U & __Vtemp_83[2U]);
                    __Vtemp_86[0U] = 1U;
                    __Vtemp_86[1U] = 0U;
                    __Vtemp_86[2U] = 0U;
                    VL_SUB_W(3, __Vtemp_87, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q, __Vtemp_86);
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U] 
                        = __Vtemp_87[0U];
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U] 
                        = __Vtemp_87[1U];
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[2U] 
                        = (3U & __Vtemp_87[2U]);
                } else {
                    VL_SUB_W(3, __Vtemp_90, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r, vlSelf->sim_divider_top__DOT__divider__DOT__d);
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U] 
                        = __Vtemp_90[0U];
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U] 
                        = __Vtemp_90[1U];
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U] 
                        = (1U & __Vtemp_90[2U]);
                    __Vtemp_93[0U] = 1U;
                    __Vtemp_93[1U] = 0U;
                    __Vtemp_93[2U] = 0U;
                    VL_ADD_W(3, __Vtemp_94, __Vtemp_93, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q);
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U] 
                        = __Vtemp_94[0U];
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U] 
                        = __Vtemp_94[1U];
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[2U] 
                        = (3U & __Vtemp_94[2U]);
                }
            }
        }
        vlSelf->sim_divider_top__DOT__op_out[8U] = 
            (0x10U | vlSelf->sim_divider_top__DOT__op_out[8U]);
        if (((0x42U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                 >> 9U))) || (0x43U 
                                              == (0xffU 
                                                  & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                                     >> 9U))))) {
            vlSelf->sim_divider_top__DOT__op_out[4U] 
                = ((0x3fffU & vlSelf->sim_divider_top__DOT__op_out[4U]) 
                   | ((IData)((((QData)((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U])))) 
                      << 0xeU));
            vlSelf->sim_divider_top__DOT__op_out[5U] 
                = (((IData)((((QData)((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U])) 
                              << 0x20U) | (QData)((IData)(
                                                          vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U])))) 
                    >> 0x12U) | ((IData)(((((QData)((IData)(
                                                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U])) 
                                            << 0x20U) 
                                           | (QData)((IData)(
                                                             vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U]))) 
                                          >> 0x20U)) 
                                 << 0xeU));
            vlSelf->sim_divider_top__DOT__op_out[6U] 
                = ((0xffffc000U & vlSelf->sim_divider_top__DOT__op_out[6U]) 
                   | ((IData)(((((QData)((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U])) 
                                 << 0x20U) | (QData)((IData)(
                                                             vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U]))) 
                               >> 0x20U)) >> 0x12U));
        } else if (((0x47U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                        >> 9U))) || 
                    (0x48U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                        >> 9U))))) {
            vlSelf->sim_divider_top__DOT__op_out[4U] 
                = ((0x3fffU & vlSelf->sim_divider_top__DOT__op_out[4U]) 
                   | ((IData)(VL_EXTENDS_QI(64,32, 
                                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U])) 
                      << 0xeU));
            vlSelf->sim_divider_top__DOT__op_out[5U] 
                = (((IData)(VL_EXTENDS_QI(64,32, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U])) 
                    >> 0x12U) | ((IData)((VL_EXTENDS_QI(64,32, 
                                                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U]) 
                                          >> 0x20U)) 
                                 << 0xeU));
            vlSelf->sim_divider_top__DOT__op_out[6U] 
                = ((0xffffc000U & vlSelf->sim_divider_top__DOT__op_out[6U]) 
                   | ((IData)((VL_EXTENDS_QI(64,32, 
                                             vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U]) 
                               >> 0x20U)) >> 0x12U));
        } else if (((0x44U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                        >> 9U))) || 
                    (0x45U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                        >> 9U))))) {
            vlSelf->sim_divider_top__DOT__op_out[4U] 
                = ((0x3fffU & vlSelf->sim_divider_top__DOT__op_out[4U]) 
                   | ((IData)((((QData)((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U])))) 
                      << 0xeU));
            vlSelf->sim_divider_top__DOT__op_out[5U] 
                = (((IData)((((QData)((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U])) 
                              << 0x20U) | (QData)((IData)(
                                                          vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U])))) 
                    >> 0x12U) | ((IData)(((((QData)((IData)(
                                                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U])) 
                                            << 0x20U) 
                                           | (QData)((IData)(
                                                             vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U]))) 
                                          >> 0x20U)) 
                                 << 0xeU));
            vlSelf->sim_divider_top__DOT__op_out[6U] 
                = ((0xffffc000U & vlSelf->sim_divider_top__DOT__op_out[6U]) 
                   | ((IData)(((((QData)((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U])) 
                                 << 0x20U) | (QData)((IData)(
                                                             vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U]))) 
                               >> 0x20U)) >> 0x12U));
        } else if (VL_LIKELY(((0x49U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                                  >> 9U))) 
                              || (0x4aU == (0xffU & 
                                            (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                             >> 9U)))))) {
            vlSelf->sim_divider_top__DOT__op_out[4U] 
                = ((0x3fffU & vlSelf->sim_divider_top__DOT__op_out[4U]) 
                   | ((IData)(VL_EXTENDS_QI(64,32, 
                                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U])) 
                      << 0xeU));
            vlSelf->sim_divider_top__DOT__op_out[5U] 
                = (((IData)(VL_EXTENDS_QI(64,32, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U])) 
                    >> 0x12U) | ((IData)((VL_EXTENDS_QI(64,32, 
                                                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U]) 
                                          >> 0x20U)) 
                                 << 0xeU));
            vlSelf->sim_divider_top__DOT__op_out[6U] 
                = ((0xffffc000U & vlSelf->sim_divider_top__DOT__op_out[6U]) 
                   | ((IData)((VL_EXTENDS_QI(64,32, 
                                             vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U]) 
                               >> 0x20U)) >> 0x12U));
        } else {
            VL_WRITEF("[ERROR][Divider.sv] divide opcode error\n");
        }
        vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next = 0U;
    } else {
        VL_WRITEF("[ERROR]\n");
    }
    vlSelf->stall_out = (0U != (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next));
    vlSelf->resp_valid = (1U & (vlSelf->sim_divider_top__DOT__op_out[8U] 
                                >> 4U));
    vlSelf->resp_opcode = (0xffU & ((vlSelf->sim_divider_top__DOT__op_out[8U] 
                                     << 4U) | (vlSelf->sim_divider_top__DOT__op_out[7U] 
                                               >> 0x1cU)));
    vlSelf->resp_value = (((QData)((IData)(vlSelf->sim_divider_top__DOT__op_out[6U])) 
                           << 0x32U) | (((QData)((IData)(
                                                         vlSelf->sim_divider_top__DOT__op_out[5U])) 
                                         << 0x12U) 
                                        | ((QData)((IData)(
                                                           vlSelf->sim_divider_top__DOT__op_out[4U])) 
                                           >> 0xeU)));
}

void Vsim_divider_top___024root___eval_ico(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        Vsim_divider_top___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void Vsim_divider_top___024root___eval_triggers__ico(Vsim_divider_top___024root* vlSelf);

bool Vsim_divider_top___024root___eval_phase__ico(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vsim_divider_top___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        Vsim_divider_top___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vsim_divider_top___024root___eval_act(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vsim_divider_top___024root___nba_sequent__TOP__12(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___nba_sequent__TOP__12\n"); );
    // Body
    if (vlSelf->reset) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[0U] = 0U;
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[1U] = 0U;
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[2U] = 0U;
    } else {
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[0U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[0U];
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[1U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[1U];
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[2U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[2U];
    }
}

VL_INLINE_OPT void Vsim_divider_top___024root___nba_sequent__TOP__13(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___nba_sequent__TOP__13\n"); );
    // Body
    vlSelf->sim_divider_top__DOT__divider__DOT__div_state 
        = ((IData)(vlSelf->reset) ? 0U : (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next));
}

VL_INLINE_OPT void Vsim_divider_top___024root___nba_sequent__TOP__14(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___nba_sequent__TOP__14\n"); );
    // Body
    vlSelf->sim_divider_top__DOT__divider__DOT__onebit_proc 
        = ((1U & (~ (IData)(vlSelf->reset))) && (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__onebit_proc_next));
}

VL_INLINE_OPT void Vsim_divider_top___024root___nba_sequent__TOP__15(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___nba_sequent__TOP__15\n"); );
    // Body
    if (vlSelf->reset) {
        vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[0U] 
            = Vsim_divider_top__ConstPool__CONST_hc103dccd_0[0U];
        vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[1U] 
            = Vsim_divider_top__ConstPool__CONST_hc103dccd_0[1U];
        vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[2U] 
            = Vsim_divider_top__ConstPool__CONST_hc103dccd_0[2U];
        vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[3U] 
            = Vsim_divider_top__ConstPool__CONST_hc103dccd_0[3U];
        vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[4U] 
            = Vsim_divider_top__ConstPool__CONST_hc103dccd_0[4U];
        vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[5U] 
            = Vsim_divider_top__ConstPool__CONST_hc103dccd_0[5U];
        vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[6U] 
            = Vsim_divider_top__ConstPool__CONST_hc103dccd_0[6U];
        vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[7U] 
            = Vsim_divider_top__ConstPool__CONST_hc103dccd_0[7U];
        vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[8U] 
            = Vsim_divider_top__ConstPool__CONST_hc103dccd_0[8U];
        vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
            = Vsim_divider_top__ConstPool__CONST_hc103dccd_0[9U];
    } else {
        vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[0U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[0U];
        vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[1U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[1U];
        vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[2U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[2U];
        vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[3U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[3U];
        vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[4U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[4U];
        vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[5U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[5U];
        vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[6U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[6U];
        vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[7U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[7U];
        vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[8U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[8U];
        vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[9U];
    }
}

VL_INLINE_OPT void Vsim_divider_top___024root___nba_sequent__TOP__16(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___nba_sequent__TOP__16\n"); );
    // Body
    if (vlSelf->reset) {
        vlSelf->sim_divider_top__DOT__divider__DOT__z[0U] = 0U;
        vlSelf->sim_divider_top__DOT__divider__DOT__z[1U] = 0U;
        vlSelf->sim_divider_top__DOT__divider__DOT__z[2U] = 0U;
        vlSelf->sim_divider_top__DOT__divider__DOT__z[3U] = 0U;
        vlSelf->sim_divider_top__DOT__divider__DOT__z[4U] = 0U;
    } else {
        vlSelf->sim_divider_top__DOT__divider__DOT__z[0U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__z_next[0U];
        vlSelf->sim_divider_top__DOT__divider__DOT__z[1U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__z_next[1U];
        vlSelf->sim_divider_top__DOT__divider__DOT__z[2U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__z_next[2U];
        vlSelf->sim_divider_top__DOT__divider__DOT__z[3U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__z_next[3U];
        vlSelf->sim_divider_top__DOT__divider__DOT__z[4U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__z_next[4U];
    }
}

VL_INLINE_OPT void Vsim_divider_top___024root___nba_sequent__TOP__17(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___nba_sequent__TOP__17\n"); );
    // Body
    if (vlSelf->reset) {
        vlSelf->sim_divider_top__DOT__divider__DOT__d[0U] = 0U;
        vlSelf->sim_divider_top__DOT__divider__DOT__d[1U] = 0U;
        vlSelf->sim_divider_top__DOT__divider__DOT__d[2U] = 0U;
    } else {
        vlSelf->sim_divider_top__DOT__divider__DOT__d[0U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__d_next[0U];
        vlSelf->sim_divider_top__DOT__divider__DOT__d[1U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__d_next[1U];
        vlSelf->sim_divider_top__DOT__divider__DOT__d[2U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U];
    }
}

VL_INLINE_OPT void Vsim_divider_top___024root___nba_sequent__TOP__18(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___nba_sequent__TOP__18\n"); );
    // Body
    vlSelf->sim_divider_top__DOT__divider__DOT__d_negative 
        = ((1U & (~ (IData)(vlSelf->reset))) && (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__d_negative_next));
}

VL_INLINE_OPT void Vsim_divider_top___024root___nba_sequent__TOP__19(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___nba_sequent__TOP__19\n"); );
    // Body
    vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb 
        = ((IData)(vlSelf->reset) ? 0U : (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb_next));
}

VL_INLINE_OPT void Vsim_divider_top___024root___nba_sequent__TOP__20(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___nba_sequent__TOP__20\n"); );
    // Body
    if (vlSelf->reset) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[0U] = 0U;
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[1U] = 0U;
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[2U] = 0U;
    } else {
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[0U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[0U];
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[1U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[1U];
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[2U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[2U];
    }
}

VL_INLINE_OPT void Vsim_divider_top___024root___nba_sequent__TOP__21(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___nba_sequent__TOP__21\n"); );
    // Body
    if (vlSelf->reset) {
        vlSelf->sim_divider_top__DOT__divider__DOT__q_positive[0U] = 0U;
        vlSelf->sim_divider_top__DOT__divider__DOT__q_positive[1U] = 0U;
        vlSelf->sim_divider_top__DOT__divider__DOT__q_positive[2U] = 0U;
    } else {
        vlSelf->sim_divider_top__DOT__divider__DOT__q_positive[0U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next[0U];
        vlSelf->sim_divider_top__DOT__divider__DOT__q_positive[1U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next[1U];
        vlSelf->sim_divider_top__DOT__divider__DOT__q_positive[2U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next[2U];
    }
}

VL_INLINE_OPT void Vsim_divider_top___024root___nba_sequent__TOP__22(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___nba_sequent__TOP__22\n"); );
    // Body
    if (vlSelf->reset) {
        vlSelf->sim_divider_top__DOT__divider__DOT__q_negative[0U] = 0U;
        vlSelf->sim_divider_top__DOT__divider__DOT__q_negative[1U] = 0U;
        vlSelf->sim_divider_top__DOT__divider__DOT__q_negative[2U] = 0U;
    } else {
        vlSelf->sim_divider_top__DOT__divider__DOT__q_negative[0U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next[0U];
        vlSelf->sim_divider_top__DOT__divider__DOT__q_negative[1U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next[1U];
        vlSelf->sim_divider_top__DOT__divider__DOT__q_negative[2U] 
            = vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next[2U];
    }
}

VL_INLINE_OPT void Vsim_divider_top___024root___nba_sequent__TOP__23(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___nba_sequent__TOP__23\n"); );
    // Body
    vlSelf->sim_divider_top__DOT__divider__DOT__q_idx 
        = ((IData)(vlSelf->reset) ? 0U : vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next);
}

VL_INLINE_OPT void Vsim_divider_top___024root___nba_sequent__TOP__36(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___nba_sequent__TOP__36\n"); );
    // Init
    VlWide<5>/*159:0*/ __Vtemp_8;
    VlWide<3>/*95:0*/ __Vtemp_10;
    VlWide<3>/*95:0*/ __Vtemp_12;
    VlWide<5>/*159:0*/ __Vtemp_13;
    VlWide<5>/*159:0*/ __Vtemp_15;
    VlWide<3>/*95:0*/ __Vtemp_17;
    VlWide<5>/*159:0*/ __Vtemp_19;
    VlWide<3>/*95:0*/ __Vtemp_21;
    VlWide<3>/*95:0*/ __Vtemp_23;
    VlWide<3>/*95:0*/ __Vtemp_24;
    VlWide<3>/*95:0*/ __Vtemp_25;
    VlWide<3>/*95:0*/ __Vtemp_35;
    VlWide<3>/*95:0*/ __Vtemp_36;
    VlWide<3>/*95:0*/ __Vtemp_38;
    VlWide<3>/*95:0*/ __Vtemp_39;
    VlWide<3>/*95:0*/ __Vtemp_41;
    VlWide<3>/*95:0*/ __Vtemp_44;
    VlWide<3>/*95:0*/ __Vtemp_45;
    VlWide<3>/*95:0*/ __Vtemp_46;
    VlWide<3>/*95:0*/ __Vtemp_49;
    VlWide<3>/*95:0*/ __Vtemp_52;
    VlWide<3>/*95:0*/ __Vtemp_55;
    VlWide<3>/*95:0*/ __Vtemp_58;
    VlWide<3>/*95:0*/ __Vtemp_60;
    VlWide<3>/*95:0*/ __Vtemp_62;
    VlWide<3>/*95:0*/ __Vtemp_66;
    VlWide<3>/*95:0*/ __Vtemp_69;
    VlWide<3>/*95:0*/ __Vtemp_70;
    VlWide<3>/*95:0*/ __Vtemp_73;
    VlWide<3>/*95:0*/ __Vtemp_76;
    VlWide<3>/*95:0*/ __Vtemp_77;
    VlWide<3>/*95:0*/ __Vtemp_80;
    VlWide<3>/*95:0*/ __Vtemp_83;
    VlWide<3>/*95:0*/ __Vtemp_84;
    VlWide<3>/*95:0*/ __Vtemp_87;
    VlWide<3>/*95:0*/ __Vtemp_90;
    VlWide<3>/*95:0*/ __Vtemp_91;
    // Body
    vlSelf->sim_divider_top__DOT__op_out[0U] = 0U;
    vlSelf->sim_divider_top__DOT__op_out[1U] = 0U;
    vlSelf->sim_divider_top__DOT__op_out[2U] = 0U;
    vlSelf->sim_divider_top__DOT__op_out[3U] = 0U;
    vlSelf->sim_divider_top__DOT__op_out[4U] = (0x3e00U 
                                                & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[1U] 
                                                   << 1U));
    vlSelf->sim_divider_top__DOT__op_out[5U] = 0U;
    vlSelf->sim_divider_top__DOT__op_out[6U] = (((IData)(
                                                         (0x7fffffffffULL 
                                                          & (((QData)((IData)(
                                                                              vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U])) 
                                                              << 0x1eU) 
                                                             | ((QData)((IData)(
                                                                                vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[8U])) 
                                                                >> 2U)))) 
                                                 << 0x15U) 
                                                | ((0x100000U 
                                                    & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[7U] 
                                                       >> 0xbU)) 
                                                   | (0xfc000U 
                                                      & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[7U] 
                                                         << 1U))));
    vlSelf->sim_divider_top__DOT__op_out[7U] = ((0xf0000000U 
                                                 & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                                    << 0x13U)) 
                                                | (((IData)(
                                                            (0x7fffffffffULL 
                                                             & (((QData)((IData)(
                                                                                vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U])) 
                                                                 << 0x1eU) 
                                                                | ((QData)((IData)(
                                                                                vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[8U])) 
                                                                   >> 2U)))) 
                                                    >> 0xbU) 
                                                   | ((IData)(
                                                              ((0x7fffffffffULL 
                                                                & (((QData)((IData)(
                                                                                vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U])) 
                                                                    << 0x1eU) 
                                                                   | ((QData)((IData)(
                                                                                vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[8U])) 
                                                                      >> 2U))) 
                                                               >> 0x20U)) 
                                                      << 0x15U)));
    vlSelf->sim_divider_top__DOT__op_out[8U] = (0xfU 
                                                & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                                   >> 0xdU));
    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[0U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[0U];
    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[1U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[1U];
    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[2U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[2U];
    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[3U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[3U];
    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[4U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[4U];
    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[5U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[5U];
    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[6U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[6U];
    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[7U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[7U];
    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[8U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[8U];
    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[9U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U];
    vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next 
        = vlSelf->sim_divider_top__DOT__divider__DOT__div_state;
    vlSelf->sim_divider_top__DOT__divider__DOT__z_next[0U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__z[0U];
    vlSelf->sim_divider_top__DOT__divider__DOT__z_next[1U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__z[1U];
    vlSelf->sim_divider_top__DOT__divider__DOT__z_next[2U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__z[2U];
    vlSelf->sim_divider_top__DOT__divider__DOT__z_next[3U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__z[3U];
    vlSelf->sim_divider_top__DOT__divider__DOT__z_next[4U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__z[4U];
    vlSelf->sim_divider_top__DOT__divider__DOT__d_next[0U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__d[0U];
    vlSelf->sim_divider_top__DOT__divider__DOT__d_next[1U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__d[1U];
    vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__d[2U];
    vlSelf->sim_divider_top__DOT__divider__DOT__d_negative_next 
        = vlSelf->sim_divider_top__DOT__divider__DOT__d_negative;
    vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb_next 
        = vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb;
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[0U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[0U];
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[1U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[1U];
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[2U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[2U];
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[0U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[0U];
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[1U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[1U];
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[2U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[2U];
    vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next[0U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__q_positive[0U];
    vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next[1U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__q_positive[1U];
    vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next[2U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__q_positive[2U];
    vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next[0U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__q_negative[0U];
    vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next[1U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__q_negative[1U];
    vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next[2U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__q_negative[2U];
    vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next 
        = vlSelf->sim_divider_top__DOT__divider__DOT__q_idx;
    vlSelf->sim_divider_top__DOT__divider__DOT__onebit_proc_next 
        = vlSelf->sim_divider_top__DOT__divider__DOT__onebit_proc;
    if ((0U == (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__div_state))) {
        if ((0x20000U & vlSelf->sim_divider_top__DOT__op_in[9U])) {
            if (((0x42U == (0xffU & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                     >> 9U))) || (0x44U 
                                                  == 
                                                  (0xffU 
                                                   & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                                      >> 9U))))) {
                VL_EXTENDS_WQ(131,64, __Vtemp_8, (((QData)((IData)(
                                                                   vlSelf->sim_divider_top__DOT__op_in[7U])) 
                                                   << 0x33U) 
                                                  | (((QData)((IData)(
                                                                      vlSelf->sim_divider_top__DOT__op_in[6U])) 
                                                      << 0x13U) 
                                                     | ((QData)((IData)(
                                                                        vlSelf->sim_divider_top__DOT__op_in[5U])) 
                                                        >> 0xdU))));
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[0U] 
                    = __Vtemp_8[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[1U] 
                    = __Vtemp_8[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[2U] 
                    = __Vtemp_8[2U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[3U] 
                    = __Vtemp_8[3U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[4U] 
                    = (7U & __Vtemp_8[4U]);
                VL_EXTENDS_WQ(65,64, __Vtemp_10, (((QData)((IData)(
                                                                   vlSelf->sim_divider_top__DOT__op_in[5U])) 
                                                   << 0x33U) 
                                                  | (((QData)((IData)(
                                                                      vlSelf->sim_divider_top__DOT__op_in[4U])) 
                                                      << 0x13U) 
                                                     | ((QData)((IData)(
                                                                        vlSelf->sim_divider_top__DOT__op_in[3U])) 
                                                        >> 0xdU))));
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[0U] 
                    = __Vtemp_10[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[1U] 
                    = __Vtemp_10[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U] 
                    = (1U & __Vtemp_10[2U]);
            } else if (((0x43U == (0xffU & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                            >> 9U))) 
                        || (0x45U == (0xffU & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                               >> 9U))))) {
                __Vtemp_12[0U] = (IData)((((QData)((IData)(
                                                           vlSelf->sim_divider_top__DOT__op_in[7U])) 
                                           << 0x33U) 
                                          | (((QData)((IData)(
                                                              vlSelf->sim_divider_top__DOT__op_in[6U])) 
                                              << 0x13U) 
                                             | ((QData)((IData)(
                                                                vlSelf->sim_divider_top__DOT__op_in[5U])) 
                                                >> 0xdU))));
                __Vtemp_12[1U] = (IData)(((((QData)((IData)(
                                                            vlSelf->sim_divider_top__DOT__op_in[7U])) 
                                            << 0x33U) 
                                           | (((QData)((IData)(
                                                               vlSelf->sim_divider_top__DOT__op_in[6U])) 
                                               << 0x13U) 
                                              | ((QData)((IData)(
                                                                 vlSelf->sim_divider_top__DOT__op_in[5U])) 
                                                 >> 0xdU))) 
                                          >> 0x20U));
                __Vtemp_12[2U] = 0U;
                VL_EXTENDS_WW(131,65, __Vtemp_13, __Vtemp_12);
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[0U] 
                    = __Vtemp_13[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[1U] 
                    = __Vtemp_13[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[2U] 
                    = __Vtemp_13[2U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[3U] 
                    = __Vtemp_13[3U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[4U] 
                    = (7U & __Vtemp_13[4U]);
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[0U] 
                    = (IData)((((QData)((IData)(vlSelf->sim_divider_top__DOT__op_in[5U])) 
                                << 0x33U) | (((QData)((IData)(
                                                              vlSelf->sim_divider_top__DOT__op_in[4U])) 
                                              << 0x13U) 
                                             | ((QData)((IData)(
                                                                vlSelf->sim_divider_top__DOT__op_in[3U])) 
                                                >> 0xdU))));
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[1U] 
                    = (IData)(((((QData)((IData)(vlSelf->sim_divider_top__DOT__op_in[5U])) 
                                 << 0x33U) | (((QData)((IData)(
                                                               vlSelf->sim_divider_top__DOT__op_in[4U])) 
                                               << 0x13U) 
                                              | ((QData)((IData)(
                                                                 vlSelf->sim_divider_top__DOT__op_in[3U])) 
                                                 >> 0xdU))) 
                               >> 0x20U));
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U] = 0U;
            } else if (((0x47U == (0xffU & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                            >> 9U))) 
                        || (0x49U == (0xffU & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                               >> 9U))))) {
                VL_EXTENDS_WI(131,32, __Vtemp_15, (
                                                   (vlSelf->sim_divider_top__DOT__op_in[6U] 
                                                    << 0x13U) 
                                                   | (vlSelf->sim_divider_top__DOT__op_in[5U] 
                                                      >> 0xdU)));
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[0U] 
                    = __Vtemp_15[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[1U] 
                    = __Vtemp_15[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[2U] 
                    = __Vtemp_15[2U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[3U] 
                    = __Vtemp_15[3U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[4U] 
                    = (7U & __Vtemp_15[4U]);
                VL_EXTENDS_WI(65,32, __Vtemp_17, ((
                                                   vlSelf->sim_divider_top__DOT__op_in[4U] 
                                                   << 0x13U) 
                                                  | (vlSelf->sim_divider_top__DOT__op_in[3U] 
                                                     >> 0xdU)));
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[0U] 
                    = __Vtemp_17[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[1U] 
                    = __Vtemp_17[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U] 
                    = (1U & __Vtemp_17[2U]);
            } else if (VL_LIKELY(((0x48U == (0xffU 
                                             & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                                >> 9U))) 
                                  || (0x4aU == (0xffU 
                                                & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                                   >> 9U)))))) {
                VL_EXTENDS_WQ(131,33, __Vtemp_19, (QData)((IData)(
                                                                  ((vlSelf->sim_divider_top__DOT__op_in[6U] 
                                                                    << 0x13U) 
                                                                   | (vlSelf->sim_divider_top__DOT__op_in[5U] 
                                                                      >> 0xdU)))));
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[0U] 
                    = __Vtemp_19[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[1U] 
                    = __Vtemp_19[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[2U] 
                    = __Vtemp_19[2U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[3U] 
                    = __Vtemp_19[3U];
                vlSelf->sim_divider_top__DOT__divider__DOT__z_next[4U] 
                    = (7U & __Vtemp_19[4U]);
                VL_EXTENDS_WQ(65,33, __Vtemp_21, (QData)((IData)(
                                                                 ((vlSelf->sim_divider_top__DOT__op_in[4U] 
                                                                   << 0x13U) 
                                                                  | (vlSelf->sim_divider_top__DOT__op_in[3U] 
                                                                     >> 0xdU)))));
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[0U] 
                    = __Vtemp_21[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[1U] 
                    = __Vtemp_21[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U] 
                    = (1U & __Vtemp_21[2U]);
            } else {
                VL_WRITEF("[ERROR][Divider.sv] divide opcode error\n");
            }
            vlSelf->sim_divider_top__DOT__divider__DOT__d_negative_next 
                = (1U & vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U]);
            __Vtemp_23[0U] = 1U;
            __Vtemp_23[1U] = 0U;
            __Vtemp_23[2U] = 0U;
            __Vtemp_24[0U] = (~ vlSelf->sim_divider_top__DOT__divider__DOT__d_next[0U]);
            __Vtemp_24[1U] = (~ vlSelf->sim_divider_top__DOT__divider__DOT__d_next[1U]);
            __Vtemp_24[2U] = (~ vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U]);
            VL_ADD_W(3, __Vtemp_25, __Vtemp_23, __Vtemp_24);
            if (vlSelf->sim_divider_top__DOT__divider__DOT__d_negative_next) {
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[0U] 
                    = __Vtemp_25[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[1U] 
                    = __Vtemp_25[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[2U] 
                    = (1U & __Vtemp_25[2U]);
            } else {
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[0U] 
                    = vlSelf->sim_divider_top__DOT__divider__DOT__d_next[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[1U] 
                    = vlSelf->sim_divider_top__DOT__divider__DOT__d_next[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[2U] 
                    = (1U & vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U]);
            }
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i = 0U;
            {
                while ((0x40U > vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i)) {
                    if (((1U & vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[2U]) 
                         != ((0x40U >= (0x7fU & ((IData)(0x3fU) 
                                                 - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i))) 
                             && (1U & (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[
                                       (3U & (((IData)(0x3fU) 
                                               - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i) 
                                              >> 5U))] 
                                       >> (0x1fU & 
                                           ((IData)(0x3fU) 
                                            - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i))))))) {
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_msdb 
                            = ((IData)(0x3fU) - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i);
                        vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb_next 
                            = ((0x40U >= (0x7fU & (
                                                   ((IData)(0x3fU) 
                                                    - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i) 
                                                   - (IData)(4U))))
                                ? (0x1fU & (((0U == 
                                              (0x1fU 
                                               & (((IData)(0x3fU) 
                                                   - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i) 
                                                  - (IData)(4U))))
                                              ? 0U : 
                                             (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[
                                              (((IData)(4U) 
                                                + (0x7fU 
                                                   & (((IData)(0x3fU) 
                                                       - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i) 
                                                      - (IData)(4U)))) 
                                               >> 5U)] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & (((IData)(0x3fU) 
                                                       - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i) 
                                                      - (IData)(4U)))))) 
                                            | (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[
                                               (3U 
                                                & ((((IData)(0x3fU) 
                                                     - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i) 
                                                    - (IData)(4U)) 
                                                   >> 5U))] 
                                               >> (0x1fU 
                                                   & (((IData)(0x3fU) 
                                                       - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i) 
                                                      - (IData)(4U))))))
                                : 0U);
                        goto __Vlabel3;
                    }
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i 
                        = ((IData)(1U) + vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i);
                }
                __Vlabel3: ;
            }
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i = 0U;
            {
                while ((0x82U > vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i)) {
                    if (((1U & (vlSelf->sim_divider_top__DOT__divider__DOT__z_next[4U] 
                                >> 2U)) != ((0x82U 
                                             >= (0xffU 
                                                 & ((IData)(0x81U) 
                                                    - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i))) 
                                            && (1U 
                                                & (vlSelf->sim_divider_top__DOT__divider__DOT__z_next[
                                                   (7U 
                                                    & (((IData)(0x81U) 
                                                        - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i) 
                                                       >> 5U))] 
                                                   >> 
                                                   (0x1fU 
                                                    & ((IData)(0x81U) 
                                                       - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i))))))) {
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__z_msdb 
                            = ((IData)(0x81U) - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i);
                        goto __Vlabel4;
                    }
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i 
                        = ((IData)(1U) + vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i);
                }
                __Vlabel4: ;
            }
            vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next 
                = ((vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__z_msdb 
                    > vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_msdb)
                    ? (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__z_msdb 
                       - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_msdb)
                    : 0U);
            if ((0x82U >= (0xffU & ((IData)(2U) + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next)))) {
                vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[0U] 
                    = (((0U == (0x1fU & ((IData)(2U) 
                                         + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next)))
                         ? 0U : (vlSelf->sim_divider_top__DOT__divider__DOT__z_next[
                                 ((IData)(1U) + (7U 
                                                 & (((IData)(2U) 
                                                     + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next) 
                                                    >> 5U)))] 
                                 << ((IData)(0x20U) 
                                     - (0x1fU & ((IData)(2U) 
                                                 + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next))))) 
                       | (vlSelf->sim_divider_top__DOT__divider__DOT__z_next[
                          (7U & (((IData)(2U) + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next) 
                                 >> 5U))] >> (0x1fU 
                                              & ((IData)(2U) 
                                                 + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next))));
                vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[1U] 
                    = (((0U == (0x1fU & ((IData)(2U) 
                                         + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next)))
                         ? 0U : (vlSelf->sim_divider_top__DOT__divider__DOT__z_next[
                                 ((IData)(2U) + (7U 
                                                 & (((IData)(2U) 
                                                     + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next) 
                                                    >> 5U)))] 
                                 << ((IData)(0x20U) 
                                     - (0x1fU & ((IData)(2U) 
                                                 + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next))))) 
                       | (vlSelf->sim_divider_top__DOT__divider__DOT__z_next[
                          ((IData)(1U) + (7U & (((IData)(2U) 
                                                 + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next) 
                                                >> 5U)))] 
                          >> (0x1fU & ((IData)(2U) 
                                       + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next))));
                vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[2U] 
                    = (1U & (((0U == (0x1fU & ((IData)(2U) 
                                               + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next)))
                               ? 0U : (vlSelf->sim_divider_top__DOT__divider__DOT__z_next[
                                       ((IData)(3U) 
                                        + (7U & (((IData)(2U) 
                                                  + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next) 
                                                 >> 5U)))] 
                                       << ((IData)(0x20U) 
                                           - (0x1fU 
                                              & ((IData)(2U) 
                                                 + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next))))) 
                             | (vlSelf->sim_divider_top__DOT__divider__DOT__z_next[
                                ((IData)(2U) + (7U 
                                                & (((IData)(2U) 
                                                    + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next) 
                                                   >> 5U)))] 
                                >> (0x1fU & ((IData)(2U) 
                                             + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next)))));
            } else {
                vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[0U] = 0U;
                vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[1U] = 0U;
                vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[2U] = 0U;
            }
            vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[0U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[1U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[2U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next = 1U;
            vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[0U] 
                = vlSelf->sim_divider_top__DOT__op_in[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[1U] 
                = vlSelf->sim_divider_top__DOT__op_in[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[2U] 
                = vlSelf->sim_divider_top__DOT__op_in[2U];
            vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[3U] 
                = vlSelf->sim_divider_top__DOT__op_in[3U];
            vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[4U] 
                = vlSelf->sim_divider_top__DOT__op_in[4U];
            vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[5U] 
                = vlSelf->sim_divider_top__DOT__op_in[5U];
            vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[6U] 
                = vlSelf->sim_divider_top__DOT__op_in[6U];
            vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[7U] 
                = vlSelf->sim_divider_top__DOT__op_in[7U];
            vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[8U] 
                = vlSelf->sim_divider_top__DOT__op_in[8U];
            vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next[9U] 
                = vlSelf->sim_divider_top__DOT__op_in[9U];
        }
    } else if ((1U == (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__div_state))) {
        if (vlSelf->sim_divider_top__DOT__divider__DOT__onebit_proc) {
            __Vtemp_35[0U] = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[0U] 
                               << 1U) | (1U & vlSelf->sim_divider_top__DOT__divider__DOT__z[0U]));
            __Vtemp_35[1U] = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[0U] 
                               >> 0x1fU) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[1U] 
                                            << 1U));
            __Vtemp_35[2U] = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[1U] 
                               >> 0x1fU) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[2U] 
                                            << 1U));
            VL_EXTENDS_WW(67,66, __Vtemp_36, __Vtemp_35);
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[0U] 
                = __Vtemp_36[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[1U] 
                = __Vtemp_36[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[2U] 
                = (7U & __Vtemp_36[2U]);
            __Vtemp_38[0U] = (vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[0U] 
                              << 1U);
            __Vtemp_38[1U] = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[0U] 
                               >> 0x1fU) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[1U] 
                                            << 1U));
            __Vtemp_38[2U] = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[1U] 
                               >> 0x1fU) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[2U] 
                                            << 1U));
            VL_EXTENDS_WW(67,66, __Vtemp_39, __Vtemp_38);
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[0U] 
                = __Vtemp_39[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[1U] 
                = __Vtemp_39[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[2U] 
                = (7U & __Vtemp_39[2U]);
        } else {
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[0U] 
                = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[0U] 
                    << 2U) | ((0x82U >= (0xffU & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx))
                               ? (3U & (((0U == (0x1fU 
                                                 & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx))
                                          ? 0U : (vlSelf->sim_divider_top__DOT__divider__DOT__z[
                                                  (((IData)(1U) 
                                                    + 
                                                    (0xffU 
                                                     & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx)) 
                                                   >> 5U)] 
                                                  << 
                                                  ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx)))) 
                                        | (vlSelf->sim_divider_top__DOT__divider__DOT__z[
                                           (7U & (vlSelf->sim_divider_top__DOT__divider__DOT__q_idx 
                                                  >> 5U))] 
                                           >> (0x1fU 
                                               & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx))))
                               : 0U));
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[1U] 
                = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[0U] 
                    >> 0x1eU) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[1U] 
                                 << 2U));
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[2U] 
                = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[1U] 
                    >> 0x1eU) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[2U] 
                                 << 2U));
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[0U] 
                = (vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[0U] 
                   << 2U);
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[1U] 
                = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[0U] 
                    >> 0x1eU) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[1U] 
                                 << 2U));
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[2U] 
                = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[1U] 
                    >> 0x1eU) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[2U] 
                                 << 2U));
        }
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper 
            = (0xffU & (((vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[2U] 
                          << 5U) | (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[1U] 
                                    >> 0x1bU)) + ((
                                                   vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[2U] 
                                                   << 5U) 
                                                  | (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[1U] 
                                                     >> 0x1bU))));
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_negative 
            = (1U & ((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper) 
                     >> 7U));
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper_abs 
            = (0xffU & ((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_negative)
                         ? ((IData)(1U) + (~ (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper)))
                         : (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper)));
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pr_normalized_sb 
            = (0x7fU & (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper_abs));
        if ((0U == vlSelf->sim_divider_top__DOT__divider__DOT__pdtable
             [vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb]
             [vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pr_normalized_sb])) {
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U] = 0U;
        } else if ((1U == vlSelf->sim_divider_top__DOT__divider__DOT__pdtable
                    [vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb]
                    [vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pr_normalized_sb])) {
            VL_EXTENDS_WW(67,65, __Vtemp_41, vlSelf->sim_divider_top__DOT__divider__DOT__d);
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U] 
                = __Vtemp_41[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U] 
                = __Vtemp_41[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U] 
                = (7U & __Vtemp_41[2U]);
        } else if (VL_LIKELY((2U == vlSelf->sim_divider_top__DOT__divider__DOT__pdtable
                              [vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb]
                              [vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pr_normalized_sb]))) {
            VL_SHIFTL_WWI(65,65,32, __Vtemp_44, vlSelf->sim_divider_top__DOT__divider__DOT__d, 1U);
            __Vtemp_45[0U] = __Vtemp_44[0U];
            __Vtemp_45[1U] = __Vtemp_44[1U];
            __Vtemp_45[2U] = (1U & __Vtemp_44[2U]);
            VL_EXTENDS_WW(67,65, __Vtemp_46, __Vtemp_45);
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U] 
                = __Vtemp_46[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U] 
                = __Vtemp_46[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U] 
                = (7U & __Vtemp_46[2U]);
        } else {
            VL_WRITEF("[ERROR][Divider.sv] table check error\n");
        }
        if (vlSelf->sim_divider_top__DOT__divider__DOT__onebit_proc) {
            if (((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_negative) 
                 ^ (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__d_negative))) {
                vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next[0U] 
                    = ((0xfffffffeU & vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next[0U]) 
                       | (1U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtable
                          [vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb]
                          [vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pr_normalized_sb]));
            } else {
                vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next[0U] 
                    = ((0xfffffffeU & vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next[0U]) 
                       | (1U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtable
                          [vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb]
                          [vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pr_normalized_sb]));
                VL_NEGATE_W(3, __Vtemp_49, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm);
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U] 
                    = __Vtemp_49[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U] 
                    = __Vtemp_49[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U] 
                    = (7U & __Vtemp_49[2U]);
            }
        } else if (((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_negative) 
                    ^ (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__d_negative))) {
            vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h9f7d7aa7__0 
                = vlSelf->sim_divider_top__DOT__divider__DOT__pdtable
                [vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb]
                [vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pr_normalized_sb];
            if (VL_LIKELY((0x41U >= (0x7fU & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx)))) {
                VL_ASSIGNSEL_WI(66,2,(0x7fU & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx), vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next, vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h9f7d7aa7__0);
            }
        } else {
            vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h45da49ca__0 
                = vlSelf->sim_divider_top__DOT__divider__DOT__pdtable
                [vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb]
                [vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pr_normalized_sb];
            if (VL_LIKELY((0x41U >= (0x7fU & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx)))) {
                VL_ASSIGNSEL_WI(66,2,(0x7fU & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx), vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next, vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h45da49ca__0);
            }
            VL_NEGATE_W(3, __Vtemp_52, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm);
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U] 
                = __Vtemp_52[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U] 
                = __Vtemp_52[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U] 
                = (7U & __Vtemp_52[2U]);
        }
        VL_SEL_WWII(65,130, __Vtemp_55, ([&]() {
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c[0U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c[1U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c[2U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b[0U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b[1U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b[2U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[2U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a[0U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a[1U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a[2U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[2U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i = 0U;
                    while ((0x41U > vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) {
                        vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h71ed2926__0 
                            = ((((0x42U >= (0x7fU & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                 && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a[
                                           (3U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                  >> 5U))] 
                                           >> (0x1fU 
                                               & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))) 
                                ^ ((0x42U >= (0x7fU 
                                              & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                   && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b[
                                             (3U & 
                                              (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                               >> 5U))] 
                                             >> (0x1fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i))))) 
                               ^ ((0x42U >= (0x7fU 
                                             & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                  && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c[
                                            (3U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                   >> 5U))] 
                                            >> (0x1fU 
                                                & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))));
                        if (VL_LIKELY((0x40U >= (0x7fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))) {
                            vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum[
                                         (3U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                >> 5U))] 
                                = (((~ ((IData)(1U) 
                                        << (0x1fU & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i))) 
                                    & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum[
                                    (3U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                           >> 5U))]) 
                                   | ((IData)(vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h71ed2926__0) 
                                      << (0x1fU & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)));
                        }
                        vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_hf7c703be__0 
                            = (((((0x42U >= (0x7fU 
                                             & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                  && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a[
                                            (3U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                   >> 5U))] 
                                            >> (0x1fU 
                                                & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))) 
                                 & ((0x42U >= (0x7fU 
                                               & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                    && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b[
                                              (3U & 
                                               (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                >> 5U))] 
                                              >> (0x1fU 
                                                  & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i))))) 
                                | (((0x42U >= (0x7fU 
                                               & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                    && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b[
                                              (3U & 
                                               (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                >> 5U))] 
                                              >> (0x1fU 
                                                  & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))) 
                                   & ((0x42U >= (0x7fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                      && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c[
                                                (3U 
                                                 & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                    >> 5U))] 
                                                >> 
                                                (0x1fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))))) 
                               | (((0x42U >= (0x7fU 
                                              & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                   && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c[
                                             (3U & 
                                              (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                               >> 5U))] 
                                             >> (0x1fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))) 
                                  & ((0x42U >= (0x7fU 
                                                & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                     && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a[
                                               (3U 
                                                & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                   >> 5U))] 
                                               >> (0x1fU 
                                                   & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i))))));
                        if (VL_LIKELY((0x40U >= (0x7fU 
                                                 & ((IData)(1U) 
                                                    + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i))))) {
                            vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[
                                         (3U & (((IData)(1U) 
                                                 + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i) 
                                                >> 5U))] 
                                = (((~ ((IData)(1U) 
                                        << (0x1fU & 
                                            ((IData)(1U) 
                                             + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))) 
                                    & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[
                                    (3U & (((IData)(1U) 
                                            + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i) 
                                           >> 5U))]) 
                                   | ((IData)(vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_hf7c703be__0) 
                                      << (0x1fU & ((IData)(1U) 
                                                   + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i))));
                        }
                        vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                            = ((IData)(1U) + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i);
                    }
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout[0U] 
                        = vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout[1U] 
                        = vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout[2U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[0U] 
                            << 1U) | vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum[2U]);
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout[3U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[0U] 
                            >> 0x1fU) | (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[1U] 
                                         << 1U));
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout[4U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[1U] 
                            >> 0x1fU) | (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[2U] 
                                         << 1U));
                }(), vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout), 0x41U, 0x41U);
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[0U] 
            = __Vtemp_55[0U];
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[1U] 
            = __Vtemp_55[1U];
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[2U] 
            = (1U & __Vtemp_55[2U]);
        VL_SEL_WWII(65,130, __Vtemp_58, ([&]() {
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c[0U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c[1U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c[2U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b[0U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b[1U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b[2U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c[2U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a[0U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a[1U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a[2U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s[2U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i = 0U;
                    while ((0x41U > vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) {
                        vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h71ed2926__0 
                            = ((((0x42U >= (0x7fU & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                 && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a[
                                           (3U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                  >> 5U))] 
                                           >> (0x1fU 
                                               & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))) 
                                ^ ((0x42U >= (0x7fU 
                                              & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                   && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b[
                                             (3U & 
                                              (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                               >> 5U))] 
                                             >> (0x1fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i))))) 
                               ^ ((0x42U >= (0x7fU 
                                             & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                  && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c[
                                            (3U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                   >> 5U))] 
                                            >> (0x1fU 
                                                & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))));
                        if (VL_LIKELY((0x40U >= (0x7fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))) {
                            vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum[
                                         (3U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                >> 5U))] 
                                = (((~ ((IData)(1U) 
                                        << (0x1fU & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i))) 
                                    & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum[
                                    (3U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                           >> 5U))]) 
                                   | ((IData)(vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h71ed2926__0) 
                                      << (0x1fU & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)));
                        }
                        vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_hf7c703be__0 
                            = (((((0x42U >= (0x7fU 
                                             & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                  && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a[
                                            (3U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                   >> 5U))] 
                                            >> (0x1fU 
                                                & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))) 
                                 & ((0x42U >= (0x7fU 
                                               & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                    && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b[
                                              (3U & 
                                               (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                >> 5U))] 
                                              >> (0x1fU 
                                                  & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i))))) 
                                | (((0x42U >= (0x7fU 
                                               & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                    && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b[
                                              (3U & 
                                               (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                >> 5U))] 
                                              >> (0x1fU 
                                                  & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))) 
                                   & ((0x42U >= (0x7fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                      && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c[
                                                (3U 
                                                 & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                    >> 5U))] 
                                                >> 
                                                (0x1fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))))) 
                               | (((0x42U >= (0x7fU 
                                              & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                   && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c[
                                             (3U & 
                                              (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                               >> 5U))] 
                                             >> (0x1fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))) 
                                  & ((0x42U >= (0x7fU 
                                                & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                     && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a[
                                               (3U 
                                                & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                   >> 5U))] 
                                               >> (0x1fU 
                                                   & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i))))));
                        if (VL_LIKELY((0x40U >= (0x7fU 
                                                 & ((IData)(1U) 
                                                    + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i))))) {
                            vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[
                                         (3U & (((IData)(1U) 
                                                 + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i) 
                                                >> 5U))] 
                                = (((~ ((IData)(1U) 
                                        << (0x1fU & 
                                            ((IData)(1U) 
                                             + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))) 
                                    & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[
                                    (3U & (((IData)(1U) 
                                            + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i) 
                                           >> 5U))]) 
                                   | ((IData)(vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_hf7c703be__0) 
                                      << (0x1fU & ((IData)(1U) 
                                                   + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i))));
                        }
                        vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                            = ((IData)(1U) + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i);
                    }
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout[0U] 
                        = vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout[1U] 
                        = vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout[2U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[0U] 
                            << 1U) | vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum[2U]);
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout[3U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[0U] 
                            >> 0x1fU) | (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[1U] 
                                         << 1U));
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout[4U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[1U] 
                            >> 0x1fU) | (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[2U] 
                                         << 1U));
                }(), vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout), 0U, 0x41U);
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[0U] 
            = __Vtemp_58[0U];
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[1U] 
            = __Vtemp_58[1U];
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[2U] 
            = (1U & __Vtemp_58[2U]);
        if ((1U == vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next)) {
            vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next = 1U;
            vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__onebit_proc_next = 1U;
        } else if ((0U == vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next)) {
            vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next = 2U;
            vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__onebit_proc_next = 0U;
        } else {
            vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next = 1U;
            vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next 
                = (vlSelf->sim_divider_top__DOT__divider__DOT__q_idx 
                   - (IData)(2U));
            vlSelf->sim_divider_top__DOT__divider__DOT__onebit_proc_next = 0U;
        }
    } else if (VL_LIKELY((2U == (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__div_state)))) {
        VL_ADD_W(3, __Vtemp_60, vlSelf->sim_divider_top__DOT__divider__DOT__pr_s, vlSelf->sim_divider_top__DOT__divider__DOT__pr_c);
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U] 
            = __Vtemp_60[0U];
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U] 
            = __Vtemp_60[1U];
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U] 
            = (1U & __Vtemp_60[2U]);
        VL_SUB_W(3, __Vtemp_62, vlSelf->sim_divider_top__DOT__divider__DOT__q_positive, vlSelf->sim_divider_top__DOT__divider__DOT__q_negative);
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U] 
            = __Vtemp_62[0U];
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U] 
            = __Vtemp_62[1U];
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[2U] 
            = (3U & __Vtemp_62[2U]);
        if ((0U != ((vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U] 
                     | vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U]) 
                    | vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U]))) {
            if ((1U & vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U])) {
                if ((1U & (~ (vlSelf->sim_divider_top__DOT__divider__DOT__z[4U] 
                              >> 2U)))) {
                    if (vlSelf->sim_divider_top__DOT__divider__DOT__d_negative) {
                        VL_SUB_W(3, __Vtemp_66, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r, vlSelf->sim_divider_top__DOT__divider__DOT__d);
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U] 
                            = __Vtemp_66[0U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U] 
                            = __Vtemp_66[1U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U] 
                            = (1U & __Vtemp_66[2U]);
                        __Vtemp_69[0U] = 1U;
                        __Vtemp_69[1U] = 0U;
                        __Vtemp_69[2U] = 0U;
                        VL_ADD_W(3, __Vtemp_70, __Vtemp_69, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q);
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U] 
                            = __Vtemp_70[0U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U] 
                            = __Vtemp_70[1U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[2U] 
                            = (3U & __Vtemp_70[2U]);
                    } else {
                        VL_ADD_W(3, __Vtemp_73, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r, vlSelf->sim_divider_top__DOT__divider__DOT__d);
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U] 
                            = __Vtemp_73[0U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U] 
                            = __Vtemp_73[1U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U] 
                            = (1U & __Vtemp_73[2U]);
                        __Vtemp_76[0U] = 1U;
                        __Vtemp_76[1U] = 0U;
                        __Vtemp_76[2U] = 0U;
                        VL_SUB_W(3, __Vtemp_77, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q, __Vtemp_76);
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U] 
                            = __Vtemp_77[0U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U] 
                            = __Vtemp_77[1U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[2U] 
                            = (3U & __Vtemp_77[2U]);
                    }
                }
            } else if ((4U & vlSelf->sim_divider_top__DOT__divider__DOT__z[4U])) {
                if (vlSelf->sim_divider_top__DOT__divider__DOT__d_negative) {
                    VL_ADD_W(3, __Vtemp_80, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r, vlSelf->sim_divider_top__DOT__divider__DOT__d);
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U] 
                        = __Vtemp_80[0U];
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U] 
                        = __Vtemp_80[1U];
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U] 
                        = (1U & __Vtemp_80[2U]);
                    __Vtemp_83[0U] = 1U;
                    __Vtemp_83[1U] = 0U;
                    __Vtemp_83[2U] = 0U;
                    VL_SUB_W(3, __Vtemp_84, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q, __Vtemp_83);
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U] 
                        = __Vtemp_84[0U];
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U] 
                        = __Vtemp_84[1U];
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[2U] 
                        = (3U & __Vtemp_84[2U]);
                } else {
                    VL_SUB_W(3, __Vtemp_87, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r, vlSelf->sim_divider_top__DOT__divider__DOT__d);
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U] 
                        = __Vtemp_87[0U];
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U] 
                        = __Vtemp_87[1U];
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U] 
                        = (1U & __Vtemp_87[2U]);
                    __Vtemp_90[0U] = 1U;
                    __Vtemp_90[1U] = 0U;
                    __Vtemp_90[2U] = 0U;
                    VL_ADD_W(3, __Vtemp_91, __Vtemp_90, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q);
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U] 
                        = __Vtemp_91[0U];
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U] 
                        = __Vtemp_91[1U];
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[2U] 
                        = (3U & __Vtemp_91[2U]);
                }
            }
        }
        vlSelf->sim_divider_top__DOT__op_out[8U] = 
            (0x10U | vlSelf->sim_divider_top__DOT__op_out[8U]);
        if (((0x42U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                 >> 9U))) || (0x43U 
                                              == (0xffU 
                                                  & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                                     >> 9U))))) {
            vlSelf->sim_divider_top__DOT__op_out[4U] 
                = ((0x3fffU & vlSelf->sim_divider_top__DOT__op_out[4U]) 
                   | ((IData)((((QData)((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U])))) 
                      << 0xeU));
            vlSelf->sim_divider_top__DOT__op_out[5U] 
                = (((IData)((((QData)((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U])) 
                              << 0x20U) | (QData)((IData)(
                                                          vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U])))) 
                    >> 0x12U) | ((IData)(((((QData)((IData)(
                                                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U])) 
                                            << 0x20U) 
                                           | (QData)((IData)(
                                                             vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U]))) 
                                          >> 0x20U)) 
                                 << 0xeU));
            vlSelf->sim_divider_top__DOT__op_out[6U] 
                = ((0xffffc000U & vlSelf->sim_divider_top__DOT__op_out[6U]) 
                   | ((IData)(((((QData)((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U])) 
                                 << 0x20U) | (QData)((IData)(
                                                             vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U]))) 
                               >> 0x20U)) >> 0x12U));
        } else if (((0x47U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                        >> 9U))) || 
                    (0x48U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                        >> 9U))))) {
            vlSelf->sim_divider_top__DOT__op_out[4U] 
                = ((0x3fffU & vlSelf->sim_divider_top__DOT__op_out[4U]) 
                   | ((IData)(VL_EXTENDS_QI(64,32, 
                                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U])) 
                      << 0xeU));
            vlSelf->sim_divider_top__DOT__op_out[5U] 
                = (((IData)(VL_EXTENDS_QI(64,32, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U])) 
                    >> 0x12U) | ((IData)((VL_EXTENDS_QI(64,32, 
                                                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U]) 
                                          >> 0x20U)) 
                                 << 0xeU));
            vlSelf->sim_divider_top__DOT__op_out[6U] 
                = ((0xffffc000U & vlSelf->sim_divider_top__DOT__op_out[6U]) 
                   | ((IData)((VL_EXTENDS_QI(64,32, 
                                             vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U]) 
                               >> 0x20U)) >> 0x12U));
        } else if (((0x44U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                        >> 9U))) || 
                    (0x45U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                        >> 9U))))) {
            vlSelf->sim_divider_top__DOT__op_out[4U] 
                = ((0x3fffU & vlSelf->sim_divider_top__DOT__op_out[4U]) 
                   | ((IData)((((QData)((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U])))) 
                      << 0xeU));
            vlSelf->sim_divider_top__DOT__op_out[5U] 
                = (((IData)((((QData)((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U])) 
                              << 0x20U) | (QData)((IData)(
                                                          vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U])))) 
                    >> 0x12U) | ((IData)(((((QData)((IData)(
                                                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U])) 
                                            << 0x20U) 
                                           | (QData)((IData)(
                                                             vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U]))) 
                                          >> 0x20U)) 
                                 << 0xeU));
            vlSelf->sim_divider_top__DOT__op_out[6U] 
                = ((0xffffc000U & vlSelf->sim_divider_top__DOT__op_out[6U]) 
                   | ((IData)(((((QData)((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U])) 
                                 << 0x20U) | (QData)((IData)(
                                                             vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U]))) 
                               >> 0x20U)) >> 0x12U));
        } else if (VL_LIKELY(((0x49U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                                  >> 9U))) 
                              || (0x4aU == (0xffU & 
                                            (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                             >> 9U)))))) {
            vlSelf->sim_divider_top__DOT__op_out[4U] 
                = ((0x3fffU & vlSelf->sim_divider_top__DOT__op_out[4U]) 
                   | ((IData)(VL_EXTENDS_QI(64,32, 
                                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U])) 
                      << 0xeU));
            vlSelf->sim_divider_top__DOT__op_out[5U] 
                = (((IData)(VL_EXTENDS_QI(64,32, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U])) 
                    >> 0x12U) | ((IData)((VL_EXTENDS_QI(64,32, 
                                                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U]) 
                                          >> 0x20U)) 
                                 << 0xeU));
            vlSelf->sim_divider_top__DOT__op_out[6U] 
                = ((0xffffc000U & vlSelf->sim_divider_top__DOT__op_out[6U]) 
                   | ((IData)((VL_EXTENDS_QI(64,32, 
                                             vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U]) 
                               >> 0x20U)) >> 0x12U));
        } else {
            VL_WRITEF("[ERROR][Divider.sv] divide opcode error\n");
        }
        vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next = 0U;
    } else {
        VL_WRITEF("[ERROR]\n");
    }
}

VL_INLINE_OPT void Vsim_divider_top___024root___nba_sequent__TOP__37(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___nba_sequent__TOP__37\n"); );
    // Body
    vlSelf->stall_out = (0U != (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next));
}

VL_INLINE_OPT void Vsim_divider_top___024root___nba_sequent__TOP__38(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___nba_sequent__TOP__38\n"); );
    // Body
    vlSelf->resp_valid = (1U & (vlSelf->sim_divider_top__DOT__op_out[8U] 
                                >> 4U));
}

VL_INLINE_OPT void Vsim_divider_top___024root___nba_sequent__TOP__39(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___nba_sequent__TOP__39\n"); );
    // Body
    vlSelf->resp_opcode = (0xffU & ((vlSelf->sim_divider_top__DOT__op_out[8U] 
                                     << 4U) | (vlSelf->sim_divider_top__DOT__op_out[7U] 
                                               >> 0x1cU)));
}

VL_INLINE_OPT void Vsim_divider_top___024root___nba_sequent__TOP__40(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___nba_sequent__TOP__40\n"); );
    // Body
    vlSelf->resp_value = (((QData)((IData)(vlSelf->sim_divider_top__DOT__op_out[6U])) 
                           << 0x32U) | (((QData)((IData)(
                                                         vlSelf->sim_divider_top__DOT__op_out[5U])) 
                                         << 0x12U) 
                                        | ((QData)((IData)(
                                                           vlSelf->sim_divider_top__DOT__op_out[4U])) 
                                           >> 0xeU)));
}

void Vsim_divider_top___024root___eval_triggers__act(Vsim_divider_top___024root* vlSelf);

bool Vsim_divider_top___024root___eval_phase__act(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vsim_divider_top___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vsim_divider_top___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

void Vsim_divider_top___024root___eval_nba(Vsim_divider_top___024root* vlSelf);

bool Vsim_divider_top___024root___eval_phase__nba(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vsim_divider_top___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim_divider_top___024root___dump_triggers__ico(Vsim_divider_top___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim_divider_top___024root___dump_triggers__nba(Vsim_divider_top___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim_divider_top___024root___dump_triggers__act(Vsim_divider_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vsim_divider_top___024root___eval(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelf->__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            Vsim_divider_top___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("/home/ishida/Documents/Kazan2/src/sim_divider_top.sv", 4, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vsim_divider_top___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vsim_divider_top___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/home/ishida/Documents/Kazan2/src/sim_divider_top.sv", 4, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vsim_divider_top___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/home/ishida/Documents/Kazan2/src/sim_divider_top.sv", 4, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vsim_divider_top___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vsim_divider_top___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vsim_divider_top___024root___eval_debug_assertions(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clock & 0xfeU))) {
        Verilated::overWidthError("clock");}
    if (VL_UNLIKELY((vlSelf->reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
    if (VL_UNLIKELY((vlSelf->flush_in & 0xfeU))) {
        Verilated::overWidthError("flush_in");}
    if (VL_UNLIKELY((vlSelf->req_valid & 0xfeU))) {
        Verilated::overWidthError("req_valid");}
}
#endif  // VL_DEBUG
