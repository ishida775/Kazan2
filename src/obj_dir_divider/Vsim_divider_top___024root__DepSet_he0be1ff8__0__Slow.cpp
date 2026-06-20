// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim_divider_top.h for the primary calling header

#include "Vsim_divider_top__pch.h"
#include "Vsim_divider_top___024root.h"

VL_ATTR_COLD void Vsim_divider_top___024root___eval_static(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___eval_static\n"); );
}

VL_ATTR_COLD void Vsim_divider_top___024root___eval_initial__TOP(Vsim_divider_top___024root* vlSelf);

VL_ATTR_COLD void Vsim_divider_top___024root___eval_initial(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___eval_initial\n"); );
    // Body
    Vsim_divider_top___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__clock__0 = vlSelf->clock;
}

VL_ATTR_COLD void Vsim_divider_top___024root___eval_initial__TOP(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___eval_initial__TOP\n"); );
    // Init
    IData/*31:0*/ sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx;
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx = 0;
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e747874U;
    __Vtemp_1[1U] = 0x61626c65U;
    __Vtemp_1[2U] = 0x706474U;
    VL_READMEM_N(true, 128, 128, 0, VL_CVT_PACK_STR_NW(3, __Vtemp_1)
                 ,  &(vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh)
                 , 0, ~0ULL);
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0U][(0x7fU 
                                                                 & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][3U] 
                     >> 0x1cU));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[1U][(0x7fU 
                                                                 & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][3U] 
                     >> 0x18U));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[2U][(0x7fU 
                                                                 & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][3U] 
                     >> 0x14U));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[3U][(0x7fU 
                                                                 & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][3U] 
                     >> 0x10U));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[4U][(0x7fU 
                                                                 & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][3U] 
                     >> 0xcU));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[5U][(0x7fU 
                                                                 & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][3U] 
                     >> 8U));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[6U][(0x7fU 
                                                                 & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][3U] 
                     >> 4U));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[7U][(0x7fU 
                                                                 & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][3U]);
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[8U][(0x7fU 
                                                                 & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][2U] 
                     >> 0x1cU));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[9U][(0x7fU 
                                                                 & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][2U] 
                     >> 0x18U));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0xaU][(0x7fU 
                                                                   & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][2U] 
                     >> 0x14U));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0xbU][(0x7fU 
                                                                   & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][2U] 
                     >> 0x10U));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0xcU][(0x7fU 
                                                                   & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][2U] 
                     >> 0xcU));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0xdU][(0x7fU 
                                                                   & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][2U] 
                     >> 8U));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0xeU][(0x7fU 
                                                                   & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][2U] 
                     >> 4U));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0xfU][(0x7fU 
                                                                   & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][2U]);
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x10U][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][1U] 
                     >> 0x1cU));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x11U][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][1U] 
                     >> 0x18U));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x12U][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][1U] 
                     >> 0x14U));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x13U][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][1U] 
                     >> 0x10U));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x14U][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][1U] 
                     >> 0xcU));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x15U][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][1U] 
                     >> 8U));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x16U][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][1U] 
                     >> 4U));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x17U][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][1U]);
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x18U][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][0U] 
                     >> 0x1cU));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x19U][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][0U] 
                     >> 0x18U));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x1aU][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][0U] 
                     >> 0x14U));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x1bU][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][0U] 
                     >> 0x10U));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x1cU][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][0U] 
                     >> 0xcU));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x1dU][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][0U] 
                     >> 8U));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x1eU][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
                     [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][0U] 
                     >> 4U));
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x1fU][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx)][0U]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__pri_idx);
    }
}

VL_ATTR_COLD void Vsim_divider_top___024root___eval_final(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim_divider_top___024root___dump_triggers__stl(Vsim_divider_top___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vsim_divider_top___024root___eval_phase__stl(Vsim_divider_top___024root* vlSelf);

VL_ATTR_COLD void Vsim_divider_top___024root___eval_settle(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vsim_divider_top___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("/home/ishida/Documents/Kazan2/src/sim_divider_top.sv", 4, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vsim_divider_top___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim_divider_top___024root___dump_triggers__stl(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

extern const VlWide<10>/*319:0*/ Vsim_divider_top__ConstPool__CONST_hc103dccd_0;

VL_ATTR_COLD void Vsim_divider_top___024root___stl_sequent__TOP__0(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___stl_sequent__TOP__0\n"); );
    // Init
    VlWide<5>/*159:0*/ __Vtemp_11;
    VlWide<3>/*95:0*/ __Vtemp_13;
    VlWide<5>/*159:0*/ __Vtemp_17;
    VlWide<5>/*159:0*/ __Vtemp_18;
    VlWide<3>/*95:0*/ __Vtemp_21;
    VlWide<3>/*95:0*/ __Vtemp_22;
    VlWide<5>/*159:0*/ __Vtemp_25;
    VlWide<5>/*159:0*/ __Vtemp_26;
    VlWide<3>/*95:0*/ __Vtemp_29;
    VlWide<3>/*95:0*/ __Vtemp_30;
    VlWide<5>/*159:0*/ __Vtemp_33;
    VlWide<5>/*159:0*/ __Vtemp_34;
    VlWide<3>/*95:0*/ __Vtemp_37;
    VlWide<3>/*95:0*/ __Vtemp_38;
    VlWide<5>/*159:0*/ __Vtemp_41;
    VlWide<5>/*159:0*/ __Vtemp_42;
    VlWide<3>/*95:0*/ __Vtemp_45;
    VlWide<3>/*95:0*/ __Vtemp_46;
    VlWide<5>/*159:0*/ __Vtemp_48;
    VlWide<5>/*159:0*/ __Vtemp_49;
    VlWide<3>/*95:0*/ __Vtemp_51;
    VlWide<5>/*159:0*/ __Vtemp_52;
    VlWide<5>/*159:0*/ __Vtemp_53;
    VlWide<5>/*159:0*/ __Vtemp_56;
    VlWide<5>/*159:0*/ __Vtemp_57;
    VlWide<5>/*159:0*/ __Vtemp_58;
    VlWide<5>/*159:0*/ __Vtemp_64;
    VlWide<5>/*159:0*/ __Vtemp_70;
    VlWide<5>/*159:0*/ __Vtemp_72;
    VlWide<3>/*95:0*/ __Vtemp_74;
    VlWide<3>/*95:0*/ __Vtemp_76;
    VlWide<5>/*159:0*/ __Vtemp_77;
    VlWide<5>/*159:0*/ __Vtemp_79;
    VlWide<3>/*95:0*/ __Vtemp_81;
    VlWide<5>/*159:0*/ __Vtemp_83;
    VlWide<3>/*95:0*/ __Vtemp_85;
    VlWide<3>/*95:0*/ __Vtemp_88;
    VlWide<3>/*95:0*/ __Vtemp_89;
    VlWide<3>/*95:0*/ __Vtemp_90;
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
    vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit_next 
        = vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit;
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[0U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[0U];
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[1U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[1U];
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[2U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[2U];
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[3U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[3U];
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[4U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[4U];
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[0U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[0U];
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[1U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[1U];
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[2U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[2U];
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[3U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[3U];
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[4U] 
        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[4U];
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
    if ((4U & (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__div_state))) {
        if (VL_UNLIKELY((2U & (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__div_state)))) {
            VL_WRITEF("[ERROR]\n");
        } else if (VL_UNLIKELY((1U & (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__div_state)))) {
            VL_WRITEF("[ERROR]\n");
        } else {
            vlSelf->sim_divider_top__DOT__op_out[8U] 
                = (0x10U | vlSelf->sim_divider_top__DOT__op_out[8U]);
            vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next = 0U;
            if ((0x42U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                    >> 9U)))) {
                vlSelf->sim_divider_top__DOT__op_out[4U] 
                    = (0x3fffU & vlSelf->sim_divider_top__DOT__op_out[4U]);
                vlSelf->sim_divider_top__DOT__op_out[5U] = 0U;
                vlSelf->sim_divider_top__DOT__op_out[6U] 
                    = (0x2000U | (0xffffc000U & vlSelf->sim_divider_top__DOT__op_out[6U]));
            } else if ((0x44U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                           >> 9U)))) {
                vlSelf->sim_divider_top__DOT__op_out[4U] 
                    = (0x3fffU & vlSelf->sim_divider_top__DOT__op_out[4U]);
                vlSelf->sim_divider_top__DOT__op_out[5U] = 0U;
                vlSelf->sim_divider_top__DOT__op_out[6U] 
                    = (0xffffc000U & vlSelf->sim_divider_top__DOT__op_out[6U]);
            } else if ((0x47U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                           >> 9U)))) {
                vlSelf->sim_divider_top__DOT__op_out[4U] 
                    = (0x3fffU & vlSelf->sim_divider_top__DOT__op_out[4U]);
                vlSelf->sim_divider_top__DOT__op_out[5U] = 0xffffe000U;
                vlSelf->sim_divider_top__DOT__op_out[6U] 
                    = (0x3fffU | (0xffffc000U & vlSelf->sim_divider_top__DOT__op_out[6U]));
            } else if (VL_LIKELY((0x49U == (0xffU & 
                                            (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                             >> 9U))))) {
                vlSelf->sim_divider_top__DOT__op_out[4U] 
                    = (0x3fffU & vlSelf->sim_divider_top__DOT__op_out[4U]);
                vlSelf->sim_divider_top__DOT__op_out[5U] = 0U;
                vlSelf->sim_divider_top__DOT__op_out[6U] 
                    = (0xffffc000U & vlSelf->sim_divider_top__DOT__op_out[6U]);
            } else {
                VL_WRITEF("[ERROR][Divider.sv] overflow opcode error\n");
                vlSelf->sim_divider_top__DOT__op_out[8U] 
                    = (0xfU & vlSelf->sim_divider_top__DOT__op_out[8U]);
                vlSelf->sim_divider_top__DOT__op_out[4U] 
                    = (0x3fffU & vlSelf->sim_divider_top__DOT__op_out[4U]);
                vlSelf->sim_divider_top__DOT__op_out[5U] = 0U;
                vlSelf->sim_divider_top__DOT__op_out[6U] 
                    = (0xffffc000U & vlSelf->sim_divider_top__DOT__op_out[6U]);
            }
        }
    } else if ((2U & (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__div_state))) {
        if ((1U & (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__div_state))) {
            vlSelf->sim_divider_top__DOT__op_out[8U] 
                = (0x10U | vlSelf->sim_divider_top__DOT__op_out[8U]);
            vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next = 0U;
            if (((((0x42U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                       >> 9U))) || 
                   (0x43U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                       >> 9U)))) || 
                  (0x47U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                      >> 9U)))) || 
                 (0x48U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                     >> 9U))))) {
                vlSelf->sim_divider_top__DOT__op_out[4U] 
                    = (0xffffc000U | vlSelf->sim_divider_top__DOT__op_out[4U]);
                vlSelf->sim_divider_top__DOT__op_out[5U] = 0xffffffffU;
                vlSelf->sim_divider_top__DOT__op_out[6U] 
                    = (0x3fffU | vlSelf->sim_divider_top__DOT__op_out[6U]);
            } else if (((0x44U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                            >> 9U))) 
                        || (0x45U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                               >> 9U))))) {
                vlSelf->sim_divider_top__DOT__op_out[4U] 
                    = ((0x3fffU & vlSelf->sim_divider_top__DOT__op_out[4U]) 
                       | ((IData)((((QData)((IData)(
                                                    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[7U])) 
                                    << 0x33U) | (((QData)((IData)(
                                                                  vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[6U])) 
                                                  << 0x13U) 
                                                 | ((QData)((IData)(
                                                                    vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[5U])) 
                                                    >> 0xdU)))) 
                          << 0xeU));
                vlSelf->sim_divider_top__DOT__op_out[5U] 
                    = (((IData)((((QData)((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[7U])) 
                                  << 0x33U) | (((QData)((IData)(
                                                                vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[6U])) 
                                                << 0x13U) 
                                               | ((QData)((IData)(
                                                                  vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[5U])) 
                                                  >> 0xdU)))) 
                        >> 0x12U) | ((IData)(((((QData)((IData)(
                                                                vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[7U])) 
                                                << 0x33U) 
                                               | (((QData)((IData)(
                                                                   vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[6U])) 
                                                   << 0x13U) 
                                                  | ((QData)((IData)(
                                                                     vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[5U])) 
                                                     >> 0xdU))) 
                                              >> 0x20U)) 
                                     << 0xeU));
                vlSelf->sim_divider_top__DOT__op_out[6U] 
                    = ((0xffffc000U & vlSelf->sim_divider_top__DOT__op_out[6U]) 
                       | ((IData)(((((QData)((IData)(
                                                     vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[7U])) 
                                     << 0x33U) | (((QData)((IData)(
                                                                   vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[6U])) 
                                                   << 0x13U) 
                                                  | ((QData)((IData)(
                                                                     vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[5U])) 
                                                     >> 0xdU))) 
                                   >> 0x20U)) >> 0x12U));
            } else if (VL_LIKELY(((0x49U == (0xffU 
                                             & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                                >> 9U))) 
                                  || (0x4aU == (0xffU 
                                                & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                                   >> 9U)))))) {
                vlSelf->sim_divider_top__DOT__op_out[4U] 
                    = ((0x3fffU & vlSelf->sim_divider_top__DOT__op_out[4U]) 
                       | ((IData)(VL_EXTENDS_QI(64,32, 
                                                ((vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[6U] 
                                                  << 0x13U) 
                                                 | (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[5U] 
                                                    >> 0xdU)))) 
                          << 0xeU));
                vlSelf->sim_divider_top__DOT__op_out[5U] 
                    = (((IData)(VL_EXTENDS_QI(64,32, 
                                              ((vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[6U] 
                                                << 0x13U) 
                                               | (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[5U] 
                                                  >> 0xdU)))) 
                        >> 0x12U) | ((IData)((VL_EXTENDS_QI(64,32, 
                                                            ((vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[6U] 
                                                              << 0x13U) 
                                                             | (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[5U] 
                                                                >> 0xdU))) 
                                              >> 0x20U)) 
                                     << 0xeU));
                vlSelf->sim_divider_top__DOT__op_out[6U] 
                    = ((0xffffc000U & vlSelf->sim_divider_top__DOT__op_out[6U]) 
                       | ((IData)((VL_EXTENDS_QI(64,32, 
                                                 ((vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[6U] 
                                                   << 0x13U) 
                                                  | (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[5U] 
                                                     >> 0xdU))) 
                                   >> 0x20U)) >> 0x12U));
            } else {
                VL_WRITEF("[ERROR][Divider.sv] divided by 0 opcode error\n");
            }
        } else {
            VL_ADD_W(5, __Vtemp_11, vlSelf->sim_divider_top__DOT__divider__DOT__pr_s, vlSelf->sim_divider_top__DOT__divider__DOT__pr_c);
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U] 
                = __Vtemp_11[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U] 
                = __Vtemp_11[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U] 
                = __Vtemp_11[2U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[3U] 
                = __Vtemp_11[3U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[4U] 
                = (7U & __Vtemp_11[4U]);
            vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next = 0U;
            VL_SUB_W(3, __Vtemp_13, vlSelf->sim_divider_top__DOT__divider__DOT__q_positive, vlSelf->sim_divider_top__DOT__divider__DOT__q_negative);
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U] 
                = __Vtemp_13[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U] 
                = __Vtemp_13[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[2U] 
                = (3U & __Vtemp_13[2U]);
            if ((0U != ((((vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U] 
                           | vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U]) 
                          | vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U]) 
                         | vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[3U]) 
                        | vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[4U]))) {
                if ((1U & vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U])) {
                    if ((1U & (~ (vlSelf->sim_divider_top__DOT__divider__DOT__z[4U] 
                                  >> 2U)))) {
                        if (vlSelf->sim_divider_top__DOT__divider__DOT__d_negative) {
                            VL_EXTENDS_WW(131,65, __Vtemp_17, vlSelf->sim_divider_top__DOT__divider__DOT__d);
                            VL_SUB_W(5, __Vtemp_18, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r, __Vtemp_17);
                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U] 
                                = __Vtemp_18[0U];
                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U] 
                                = __Vtemp_18[1U];
                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U] 
                                = __Vtemp_18[2U];
                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[3U] 
                                = __Vtemp_18[3U];
                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[4U] 
                                = (7U & __Vtemp_18[4U]);
                            __Vtemp_21[0U] = 1U;
                            __Vtemp_21[1U] = 0U;
                            __Vtemp_21[2U] = 0U;
                            VL_ADD_W(3, __Vtemp_22, __Vtemp_21, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q);
                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U] 
                                = __Vtemp_22[0U];
                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U] 
                                = __Vtemp_22[1U];
                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[2U] 
                                = (3U & __Vtemp_22[2U]);
                        } else {
                            VL_EXTENDS_WW(131,65, __Vtemp_25, vlSelf->sim_divider_top__DOT__divider__DOT__d);
                            VL_ADD_W(5, __Vtemp_26, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r, __Vtemp_25);
                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U] 
                                = __Vtemp_26[0U];
                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U] 
                                = __Vtemp_26[1U];
                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U] 
                                = __Vtemp_26[2U];
                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[3U] 
                                = __Vtemp_26[3U];
                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[4U] 
                                = (7U & __Vtemp_26[4U]);
                            __Vtemp_29[0U] = 1U;
                            __Vtemp_29[1U] = 0U;
                            __Vtemp_29[2U] = 0U;
                            VL_SUB_W(3, __Vtemp_30, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q, __Vtemp_29);
                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U] 
                                = __Vtemp_30[0U];
                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U] 
                                = __Vtemp_30[1U];
                            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[2U] 
                                = (3U & __Vtemp_30[2U]);
                        }
                    }
                } else if ((4U & vlSelf->sim_divider_top__DOT__divider__DOT__z[4U])) {
                    if (vlSelf->sim_divider_top__DOT__divider__DOT__d_negative) {
                        VL_EXTENDS_WW(131,65, __Vtemp_33, vlSelf->sim_divider_top__DOT__divider__DOT__d);
                        VL_ADD_W(5, __Vtemp_34, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r, __Vtemp_33);
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U] 
                            = __Vtemp_34[0U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U] 
                            = __Vtemp_34[1U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U] 
                            = __Vtemp_34[2U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[3U] 
                            = __Vtemp_34[3U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[4U] 
                            = (7U & __Vtemp_34[4U]);
                        __Vtemp_37[0U] = 1U;
                        __Vtemp_37[1U] = 0U;
                        __Vtemp_37[2U] = 0U;
                        VL_SUB_W(3, __Vtemp_38, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q, __Vtemp_37);
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U] 
                            = __Vtemp_38[0U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U] 
                            = __Vtemp_38[1U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[2U] 
                            = (3U & __Vtemp_38[2U]);
                    } else {
                        VL_EXTENDS_WW(131,65, __Vtemp_41, vlSelf->sim_divider_top__DOT__divider__DOT__d);
                        VL_SUB_W(5, __Vtemp_42, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r, __Vtemp_41);
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U] 
                            = __Vtemp_42[0U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U] 
                            = __Vtemp_42[1U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[2U] 
                            = __Vtemp_42[2U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[3U] 
                            = __Vtemp_42[3U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[4U] 
                            = (7U & __Vtemp_42[4U]);
                        __Vtemp_45[0U] = 1U;
                        __Vtemp_45[1U] = 0U;
                        __Vtemp_45[2U] = 0U;
                        VL_ADD_W(3, __Vtemp_46, __Vtemp_45, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q);
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U] 
                            = __Vtemp_46[0U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U] 
                            = __Vtemp_46[1U];
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[2U] 
                            = (3U & __Vtemp_46[2U]);
                    }
                }
            }
            vlSelf->sim_divider_top__DOT__op_out[8U] 
                = (0x10U | vlSelf->sim_divider_top__DOT__op_out[8U]);
            if (((0x42U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                     >> 9U))) || (0x43U 
                                                  == 
                                                  (0xffU 
                                                   & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                                      >> 9U))))) {
                vlSelf->sim_divider_top__DOT__op_out[4U] 
                    = ((0x3fffU & vlSelf->sim_divider_top__DOT__op_out[4U]) 
                       | ((IData)((((QData)((IData)(
                                                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U])) 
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
                       | ((IData)(((((QData)((IData)(
                                                     vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[1U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U]))) 
                                   >> 0x20U)) >> 0x12U));
            } else if (((0x47U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                            >> 9U))) 
                        || (0x48U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                               >> 9U))))) {
                vlSelf->sim_divider_top__DOT__op_out[4U] 
                    = ((0x3fffU & vlSelf->sim_divider_top__DOT__op_out[4U]) 
                       | ((IData)(VL_EXTENDS_QI(64,32, 
                                                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U])) 
                          << 0xeU));
                vlSelf->sim_divider_top__DOT__op_out[5U] 
                    = (((IData)(VL_EXTENDS_QI(64,32, 
                                              vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q[0U])) 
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
                                            >> 9U))) 
                        || (0x45U == (0xffU & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                               >> 9U))))) {
                vlSelf->sim_divider_top__DOT__op_out[4U] 
                    = ((0x3fffU & vlSelf->sim_divider_top__DOT__op_out[4U]) 
                       | ((IData)((((QData)((IData)(
                                                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U])) 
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
                       | ((IData)(((((QData)((IData)(
                                                     vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[1U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U]))) 
                                   >> 0x20U)) >> 0x12U));
            } else if (VL_LIKELY(((0x49U == (0xffU 
                                             & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                                >> 9U))) 
                                  || (0x4aU == (0xffU 
                                                & (vlSelf->sim_divider_top__DOT__divider__DOT__op_executing[9U] 
                                                   >> 9U)))))) {
                vlSelf->sim_divider_top__DOT__op_out[4U] 
                    = ((0x3fffU & vlSelf->sim_divider_top__DOT__op_out[4U]) 
                       | ((IData)(VL_EXTENDS_QI(64,32, 
                                                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U])) 
                          << 0xeU));
                vlSelf->sim_divider_top__DOT__op_out[5U] 
                    = (((IData)(VL_EXTENDS_QI(64,32, 
                                              vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r[0U])) 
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
        }
    } else if ((1U & (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__div_state))) {
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__lower_extended_shifted_pr_s[0U] 
            = (vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[0U] 
               << 7U);
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__lower_extended_shifted_pr_s[1U] 
            = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[0U] 
                >> 0x19U) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[1U] 
                             << 7U));
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__lower_extended_shifted_pr_s[2U] 
            = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[1U] 
                >> 0x19U) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[2U] 
                             << 7U));
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__lower_extended_shifted_pr_s[3U] 
            = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[2U] 
                >> 0x19U) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[3U] 
                             << 7U));
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__lower_extended_shifted_pr_s[4U] 
            = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[3U] 
                >> 0x19U) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[4U] 
                             << 7U));
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__lower_extended_shifted_pr_c[0U] 
            = (vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[0U] 
               << 7U);
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__lower_extended_shifted_pr_c[1U] 
            = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[0U] 
                >> 0x19U) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[1U] 
                             << 7U));
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__lower_extended_shifted_pr_c[2U] 
            = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[1U] 
                >> 0x19U) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[2U] 
                             << 7U));
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__lower_extended_shifted_pr_c[3U] 
            = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[2U] 
                >> 0x19U) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[3U] 
                             << 7U));
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__lower_extended_shifted_pr_c[4U] 
            = ((vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[3U] 
                >> 0x19U) | (vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[4U] 
                             << 7U));
        if ((0U == vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next)) {
            vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next = 2U;
            vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next = 0U;
        } else {
            vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next = 1U;
            vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next 
                = (vlSelf->sim_divider_top__DOT__divider__DOT__q_idx 
                   - (IData)(2U));
        }
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper 
            = (0xffU & (((0x89U >= (0xffU & ((IData)(3U) 
                                             + (vlSelf->sim_divider_top__DOT__divider__DOT__q_idx 
                                                + vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit))))
                          ? (((0U == (0x1fU & ((IData)(3U) 
                                               + (vlSelf->sim_divider_top__DOT__divider__DOT__q_idx 
                                                  + vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit))))
                               ? 0U : (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__lower_extended_shifted_pr_s[
                                       (((IData)(7U) 
                                         + (0xffU & 
                                            ((IData)(3U) 
                                             + (vlSelf->sim_divider_top__DOT__divider__DOT__q_idx 
                                                + vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit)))) 
                                        >> 5U)] << 
                                       ((IData)(0x20U) 
                                        - (0x1fU & 
                                           ((IData)(3U) 
                                            + (vlSelf->sim_divider_top__DOT__divider__DOT__q_idx 
                                               + vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit)))))) 
                             | (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__lower_extended_shifted_pr_s[
                                (7U & (((IData)(3U) 
                                        + (vlSelf->sim_divider_top__DOT__divider__DOT__q_idx 
                                           + vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit)) 
                                       >> 5U))] >> 
                                (0x1fU & ((IData)(3U) 
                                          + (vlSelf->sim_divider_top__DOT__divider__DOT__q_idx 
                                             + vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit)))))
                          : 0U) + ((0x89U >= (0xffU 
                                              & ((IData)(3U) 
                                                 + 
                                                 (vlSelf->sim_divider_top__DOT__divider__DOT__q_idx 
                                                  + vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit))))
                                    ? (((0U == (0x1fU 
                                                & ((IData)(3U) 
                                                   + 
                                                   (vlSelf->sim_divider_top__DOT__divider__DOT__q_idx 
                                                    + vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit))))
                                         ? 0U : (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__lower_extended_shifted_pr_c[
                                                 (((IData)(7U) 
                                                   + 
                                                   (0xffU 
                                                    & ((IData)(3U) 
                                                       + 
                                                       (vlSelf->sim_divider_top__DOT__divider__DOT__q_idx 
                                                        + vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit)))) 
                                                  >> 5U)] 
                                                 << 
                                                 ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(3U) 
                                                      + 
                                                      (vlSelf->sim_divider_top__DOT__divider__DOT__q_idx 
                                                       + vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit)))))) 
                                       | (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__lower_extended_shifted_pr_c[
                                          (7U & (((IData)(3U) 
                                                  + 
                                                  (vlSelf->sim_divider_top__DOT__divider__DOT__q_idx 
                                                   + vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit)) 
                                                 >> 5U))] 
                                          >> (0x1fU 
                                              & ((IData)(3U) 
                                                 + 
                                                 (vlSelf->sim_divider_top__DOT__divider__DOT__q_idx 
                                                  + vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit)))))
                                    : 0U)));
        vlSelf->sim_divider_top__DOT__divider__DOT__shifted_pr_negative 
            = (1U & ((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper) 
                     >> 7U));
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper_abs 
            = (0xffU & ((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__shifted_pr_negative)
                         ? ((IData)(1U) + (~ (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper)))
                         : (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper)));
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_normalized_sb 
            = (0x7fU & (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper_abs));
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U] = 0U;
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U] = 0U;
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U] = 0U;
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[3U] = 0U;
        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[4U] = 0U;
        if ((0U == vlSelf->sim_divider_top__DOT__divider__DOT__pdtable
             [vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb]
             [vlSelf->sim_divider_top__DOT__divider__DOT__pr_normalized_sb])) {
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[3U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[4U] = 0U;
        } else if ((1U == vlSelf->sim_divider_top__DOT__divider__DOT__pdtable
                    [vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb]
                    [vlSelf->sim_divider_top__DOT__divider__DOT__pr_normalized_sb])) {
            VL_EXTENDS_WW(131,65, __Vtemp_48, vlSelf->sim_divider_top__DOT__divider__DOT__d);
            VL_SHIFTL_WWI(131,131,32, __Vtemp_49, __Vtemp_48, vlSelf->sim_divider_top__DOT__divider__DOT__q_idx);
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U] 
                = __Vtemp_49[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U] 
                = __Vtemp_49[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U] 
                = __Vtemp_49[2U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[3U] 
                = __Vtemp_49[3U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[4U] 
                = (7U & __Vtemp_49[4U]);
        } else if (VL_LIKELY((2U == vlSelf->sim_divider_top__DOT__divider__DOT__pdtable
                              [vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb]
                              [vlSelf->sim_divider_top__DOT__divider__DOT__pr_normalized_sb]))) {
            __Vtemp_51[0U] = (vlSelf->sim_divider_top__DOT__divider__DOT__d[0U] 
                              << 1U);
            __Vtemp_51[1U] = ((vlSelf->sim_divider_top__DOT__divider__DOT__d[0U] 
                               >> 0x1fU) | (vlSelf->sim_divider_top__DOT__divider__DOT__d[1U] 
                                            << 1U));
            __Vtemp_51[2U] = ((vlSelf->sim_divider_top__DOT__divider__DOT__d[1U] 
                               >> 0x1fU) | (vlSelf->sim_divider_top__DOT__divider__DOT__d[2U] 
                                            << 1U));
            VL_EXTENDS_WW(131,66, __Vtemp_52, __Vtemp_51);
            VL_SHIFTL_WWI(131,131,32, __Vtemp_53, __Vtemp_52, vlSelf->sim_divider_top__DOT__divider__DOT__q_idx);
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U] 
                = __Vtemp_53[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U] 
                = __Vtemp_53[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U] 
                = __Vtemp_53[2U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[3U] 
                = __Vtemp_53[3U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[4U] 
                = (7U & __Vtemp_53[4U]);
        } else {
            VL_WRITEF("[ERROR][Divider.sv] table check error\n");
        }
        if (((IData)(vlSelf->sim_divider_top__DOT__divider__DOT__shifted_pr_negative) 
             ^ (IData)(vlSelf->sim_divider_top__DOT__divider__DOT__d_negative))) {
            vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h9f7d7aa7__0 
                = vlSelf->sim_divider_top__DOT__divider__DOT__pdtable
                [vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb]
                [vlSelf->sim_divider_top__DOT__divider__DOT__pr_normalized_sb];
            if (VL_LIKELY((0x41U >= (0x7fU & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx)))) {
                VL_ASSIGNSEL_WI(66,2,(0x7fU & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx), vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next, vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h9f7d7aa7__0);
            }
        } else {
            vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h45da49ca__0 
                = vlSelf->sim_divider_top__DOT__divider__DOT__pdtable
                [vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb]
                [vlSelf->sim_divider_top__DOT__divider__DOT__pr_normalized_sb];
            __Vtemp_56[0U] = 1U;
            __Vtemp_56[1U] = 0U;
            __Vtemp_56[2U] = 0U;
            __Vtemp_56[3U] = 0U;
            __Vtemp_56[4U] = 0U;
            __Vtemp_57[0U] = (~ vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U]);
            __Vtemp_57[1U] = (~ vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U]);
            __Vtemp_57[2U] = (~ vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U]);
            __Vtemp_57[3U] = (~ vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[3U]);
            __Vtemp_57[4U] = (~ vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[4U]);
            VL_ADD_W(5, __Vtemp_58, __Vtemp_56, __Vtemp_57);
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U] 
                = __Vtemp_58[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U] 
                = __Vtemp_58[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U] 
                = __Vtemp_58[2U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[3U] 
                = __Vtemp_58[3U];
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[4U] 
                = (7U & __Vtemp_58[4U]);
            if (VL_LIKELY((0x41U >= (0x7fU & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx)))) {
                VL_ASSIGNSEL_WI(66,2,(0x7fU & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx), vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next, vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h45da49ca__0);
            }
        }
        VL_SEL_WWII(131,262, __Vtemp_64, ([&]() {
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c[0U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c[1U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c[2U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c[3U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[3U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c[4U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[4U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b[0U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b[1U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b[2U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[2U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b[3U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[3U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b[4U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[4U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a[0U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a[1U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a[2U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[2U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a[3U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[3U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a[4U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[4U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum[0U] = 0U;
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum[1U] = 0U;
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum[2U] = 0U;
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum[3U] = 0U;
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum[4U] = 0U;
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[0U] = 0U;
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[1U] = 0U;
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[2U] = 0U;
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[3U] = 0U;
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[4U] = 0U;
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i = 0U;
                    while ((0x83U > vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) {
                        vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h2cae4469__0 
                            = ((((0x82U >= (0xffU & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                 && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a[
                                           (7U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                  >> 5U))] 
                                           >> (0x1fU 
                                               & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))) 
                                ^ ((0x82U >= (0xffU 
                                              & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                   && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b[
                                             (7U & 
                                              (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                               >> 5U))] 
                                             >> (0x1fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i))))) 
                               ^ ((0x82U >= (0xffU 
                                             & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                  && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c[
                                            (7U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                   >> 5U))] 
                                            >> (0x1fU 
                                                & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))));
                        if (VL_LIKELY((0x82U >= (0xffU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))) {
                            vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum[
                                          (7U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                 >> 5U))] 
                                = (((~ ((IData)(1U) 
                                        << (0x1fU & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i))) 
                                    & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum[
                                    (7U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                           >> 5U))]) 
                                   | ((IData)(vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h2cae4469__0) 
                                      << (0x1fU & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)));
                        }
                        vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h52c173ac__0 
                            = (((((0x82U >= (0xffU 
                                             & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                  && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a[
                                            (7U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                   >> 5U))] 
                                            >> (0x1fU 
                                                & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))) 
                                 & ((0x82U >= (0xffU 
                                               & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                    && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b[
                                              (7U & 
                                               (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                >> 5U))] 
                                              >> (0x1fU 
                                                  & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i))))) 
                                | (((0x82U >= (0xffU 
                                               & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                    && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b[
                                              (7U & 
                                               (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                >> 5U))] 
                                              >> (0x1fU 
                                                  & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))) 
                                   & ((0x82U >= (0xffU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                      && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c[
                                                (7U 
                                                 & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                    >> 5U))] 
                                                >> 
                                                (0x1fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))))) 
                               | (((0x82U >= (0xffU 
                                              & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                   && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c[
                                             (7U & 
                                              (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                               >> 5U))] 
                                             >> (0x1fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))) 
                                  & ((0x82U >= (0xffU 
                                                & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)) 
                                     && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a[
                                               (7U 
                                                & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i 
                                                   >> 5U))] 
                                               >> (0x1fU 
                                                   & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i))))));
                        if (VL_LIKELY((0x83U >= (0xffU 
                                                 & ((IData)(1U) 
                                                    + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i))))) {
                            vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[
                                          (7U & (((IData)(1U) 
                                                  + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i) 
                                                 >> 5U))] 
                                = (((~ ((IData)(1U) 
                                        << (0x1fU & 
                                            ((IData)(1U) 
                                             + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i)))) 
                                    & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[
                                    (7U & (((IData)(1U) 
                                            + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i) 
                                           >> 5U))]) 
                                   | ((IData)(vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h52c173ac__0) 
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
                        = vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum[2U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout[3U] 
                        = vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum[3U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout[4U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[0U] 
                            << 3U) | vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum[4U]);
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout[5U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[0U] 
                            >> 0x1dU) | (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[1U] 
                                         << 3U));
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout[6U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[1U] 
                            >> 0x1dU) | (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[2U] 
                                         << 3U));
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout[7U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[2U] 
                            >> 0x1dU) | (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[3U] 
                                         << 3U));
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout[8U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[3U] 
                            >> 0x1dU) | (0x38U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry[4U] 
                                                  << 3U)));
                }(), vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout), 0x83U, 0x83U);
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[0U] 
            = __Vtemp_64[0U];
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[1U] 
            = __Vtemp_64[1U];
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[2U] 
            = __Vtemp_64[2U];
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[3U] 
            = __Vtemp_64[3U];
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[4U] 
            = (7U & __Vtemp_64[4U]);
        VL_SEL_WWII(131,262, __Vtemp_70, ([&]() {
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c[0U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c[1U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c[2U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[2U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c[3U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[3U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c[4U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm[4U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b[0U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b[1U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b[2U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[2U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b[3U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[3U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b[4U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_c[4U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a[0U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[0U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a[1U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[1U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a[2U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[2U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a[3U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[3U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a[4U] 
                        = vlSelf->sim_divider_top__DOT__divider__DOT__pr_s[4U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum[0U] = 0U;
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum[1U] = 0U;
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum[2U] = 0U;
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum[3U] = 0U;
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum[4U] = 0U;
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[0U] = 0U;
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[1U] = 0U;
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[2U] = 0U;
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[3U] = 0U;
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[4U] = 0U;
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i = 0U;
                    while ((0x83U > vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) {
                        vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h2cae4469__0 
                            = ((((0x82U >= (0xffU & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                 && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a[
                                           (7U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                  >> 5U))] 
                                           >> (0x1fU 
                                               & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))) 
                                ^ ((0x82U >= (0xffU 
                                              & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                   && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b[
                                             (7U & 
                                              (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                               >> 5U))] 
                                             >> (0x1fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i))))) 
                               ^ ((0x82U >= (0xffU 
                                             & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                  && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c[
                                            (7U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                   >> 5U))] 
                                            >> (0x1fU 
                                                & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))));
                        if (VL_LIKELY((0x82U >= (0xffU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))) {
                            vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum[
                                          (7U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                 >> 5U))] 
                                = (((~ ((IData)(1U) 
                                        << (0x1fU & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i))) 
                                    & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum[
                                    (7U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                           >> 5U))]) 
                                   | ((IData)(vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h2cae4469__0) 
                                      << (0x1fU & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)));
                        }
                        vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h52c173ac__0 
                            = (((((0x82U >= (0xffU 
                                             & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                  && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a[
                                            (7U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                   >> 5U))] 
                                            >> (0x1fU 
                                                & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))) 
                                 & ((0x82U >= (0xffU 
                                               & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                    && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b[
                                              (7U & 
                                               (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                >> 5U))] 
                                              >> (0x1fU 
                                                  & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i))))) 
                                | (((0x82U >= (0xffU 
                                               & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                    && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b[
                                              (7U & 
                                               (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                >> 5U))] 
                                              >> (0x1fU 
                                                  & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))) 
                                   & ((0x82U >= (0xffU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                      && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c[
                                                (7U 
                                                 & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                    >> 5U))] 
                                                >> 
                                                (0x1fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))))) 
                               | (((0x82U >= (0xffU 
                                              & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                   && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c[
                                             (7U & 
                                              (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                               >> 5U))] 
                                             >> (0x1fU 
                                                 & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))) 
                                  & ((0x82U >= (0xffU 
                                                & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)) 
                                     && (1U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a[
                                               (7U 
                                                & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i 
                                                   >> 5U))] 
                                               >> (0x1fU 
                                                   & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i))))));
                        if (VL_LIKELY((0x83U >= (0xffU 
                                                 & ((IData)(1U) 
                                                    + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i))))) {
                            vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[
                                          (7U & (((IData)(1U) 
                                                  + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i) 
                                                 >> 5U))] 
                                = (((~ ((IData)(1U) 
                                        << (0x1fU & 
                                            ((IData)(1U) 
                                             + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i)))) 
                                    & vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[
                                    (7U & (((IData)(1U) 
                                            + vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i) 
                                           >> 5U))]) 
                                   | ((IData)(vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h52c173ac__0) 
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
                        = vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum[2U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout[3U] 
                        = vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum[3U];
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout[4U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[0U] 
                            << 3U) | vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum[4U]);
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout[5U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[0U] 
                            >> 0x1dU) | (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[1U] 
                                         << 3U));
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout[6U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[1U] 
                            >> 0x1dU) | (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[2U] 
                                         << 3U));
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout[7U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[2U] 
                            >> 0x1dU) | (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[3U] 
                                         << 3U));
                    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout[8U] 
                        = ((vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[3U] 
                            >> 0x1dU) | (0x38U & (vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry[4U] 
                                                  << 3U)));
                }(), vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout), 0U, 0x83U);
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[0U] 
            = __Vtemp_70[0U];
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[1U] 
            = __Vtemp_70[1U];
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[2U] 
            = __Vtemp_70[2U];
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[3U] 
            = __Vtemp_70[3U];
        vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[4U] 
            = (7U & __Vtemp_70[4U]);
    } else if ((0x20000U & vlSelf->sim_divider_top__DOT__op_in[9U])) {
        if (((0x42U == (0xffU & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                 >> 9U))) || (0x44U 
                                              == (0xffU 
                                                  & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                                     >> 9U))))) {
            VL_EXTENDS_WQ(131,64, __Vtemp_72, (((QData)((IData)(
                                                                vlSelf->sim_divider_top__DOT__op_in[7U])) 
                                                << 0x33U) 
                                               | (((QData)((IData)(
                                                                   vlSelf->sim_divider_top__DOT__op_in[6U])) 
                                                   << 0x13U) 
                                                  | ((QData)((IData)(
                                                                     vlSelf->sim_divider_top__DOT__op_in[5U])) 
                                                     >> 0xdU))));
            vlSelf->sim_divider_top__DOT__divider__DOT__z_next[0U] 
                = __Vtemp_72[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__z_next[1U] 
                = __Vtemp_72[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__z_next[2U] 
                = __Vtemp_72[2U];
            vlSelf->sim_divider_top__DOT__divider__DOT__z_next[3U] 
                = __Vtemp_72[3U];
            vlSelf->sim_divider_top__DOT__divider__DOT__z_next[4U] 
                = (7U & __Vtemp_72[4U]);
            VL_EXTENDS_WQ(65,64, __Vtemp_74, (((QData)((IData)(
                                                               vlSelf->sim_divider_top__DOT__op_in[5U])) 
                                               << 0x33U) 
                                              | (((QData)((IData)(
                                                                  vlSelf->sim_divider_top__DOT__op_in[4U])) 
                                                  << 0x13U) 
                                                 | ((QData)((IData)(
                                                                    vlSelf->sim_divider_top__DOT__op_in[3U])) 
                                                    >> 0xdU))));
            vlSelf->sim_divider_top__DOT__divider__DOT__d_next[0U] 
                = __Vtemp_74[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__d_next[1U] 
                = __Vtemp_74[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U] 
                = (1U & __Vtemp_74[2U]);
        } else if (((0x43U == (0xffU & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                        >> 9U))) || 
                    (0x45U == (0xffU & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                        >> 9U))))) {
            __Vtemp_76[0U] = (IData)((((QData)((IData)(
                                                       vlSelf->sim_divider_top__DOT__op_in[7U])) 
                                       << 0x33U) | 
                                      (((QData)((IData)(
                                                        vlSelf->sim_divider_top__DOT__op_in[6U])) 
                                        << 0x13U) | 
                                       ((QData)((IData)(
                                                        vlSelf->sim_divider_top__DOT__op_in[5U])) 
                                        >> 0xdU))));
            __Vtemp_76[1U] = (IData)(((((QData)((IData)(
                                                        vlSelf->sim_divider_top__DOT__op_in[7U])) 
                                        << 0x33U) | 
                                       (((QData)((IData)(
                                                         vlSelf->sim_divider_top__DOT__op_in[6U])) 
                                         << 0x13U) 
                                        | ((QData)((IData)(
                                                           vlSelf->sim_divider_top__DOT__op_in[5U])) 
                                           >> 0xdU))) 
                                      >> 0x20U));
            __Vtemp_76[2U] = 0U;
            VL_EXTENDS_WW(131,65, __Vtemp_77, __Vtemp_76);
            vlSelf->sim_divider_top__DOT__divider__DOT__z_next[0U] 
                = __Vtemp_77[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__z_next[1U] 
                = __Vtemp_77[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__z_next[2U] 
                = __Vtemp_77[2U];
            vlSelf->sim_divider_top__DOT__divider__DOT__z_next[3U] 
                = __Vtemp_77[3U];
            vlSelf->sim_divider_top__DOT__divider__DOT__z_next[4U] 
                = (7U & __Vtemp_77[4U]);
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
                                        >> 9U))) || 
                    (0x49U == (0xffU & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                        >> 9U))))) {
            VL_EXTENDS_WI(131,32, __Vtemp_79, ((vlSelf->sim_divider_top__DOT__op_in[6U] 
                                                << 0x13U) 
                                               | (vlSelf->sim_divider_top__DOT__op_in[5U] 
                                                  >> 0xdU)));
            vlSelf->sim_divider_top__DOT__divider__DOT__z_next[0U] 
                = __Vtemp_79[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__z_next[1U] 
                = __Vtemp_79[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__z_next[2U] 
                = __Vtemp_79[2U];
            vlSelf->sim_divider_top__DOT__divider__DOT__z_next[3U] 
                = __Vtemp_79[3U];
            vlSelf->sim_divider_top__DOT__divider__DOT__z_next[4U] 
                = (7U & __Vtemp_79[4U]);
            VL_EXTENDS_WI(65,32, __Vtemp_81, ((vlSelf->sim_divider_top__DOT__op_in[4U] 
                                               << 0x13U) 
                                              | (vlSelf->sim_divider_top__DOT__op_in[3U] 
                                                 >> 0xdU)));
            vlSelf->sim_divider_top__DOT__divider__DOT__d_next[0U] 
                = __Vtemp_81[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__d_next[1U] 
                = __Vtemp_81[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U] 
                = (1U & __Vtemp_81[2U]);
        } else if (VL_LIKELY(((0x48U == (0xffU & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                                  >> 9U))) 
                              || (0x4aU == (0xffU & 
                                            (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                             >> 9U)))))) {
            VL_EXTENDS_WQ(131,33, __Vtemp_83, (QData)((IData)(
                                                              ((vlSelf->sim_divider_top__DOT__op_in[6U] 
                                                                << 0x13U) 
                                                               | (vlSelf->sim_divider_top__DOT__op_in[5U] 
                                                                  >> 0xdU)))));
            vlSelf->sim_divider_top__DOT__divider__DOT__z_next[0U] 
                = __Vtemp_83[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__z_next[1U] 
                = __Vtemp_83[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__z_next[2U] 
                = __Vtemp_83[2U];
            vlSelf->sim_divider_top__DOT__divider__DOT__z_next[3U] 
                = __Vtemp_83[3U];
            vlSelf->sim_divider_top__DOT__divider__DOT__z_next[4U] 
                = (7U & __Vtemp_83[4U]);
            VL_EXTENDS_WQ(65,33, __Vtemp_85, (QData)((IData)(
                                                             ((vlSelf->sim_divider_top__DOT__op_in[4U] 
                                                               << 0x13U) 
                                                              | (vlSelf->sim_divider_top__DOT__op_in[3U] 
                                                                 >> 0xdU)))));
            vlSelf->sim_divider_top__DOT__divider__DOT__d_next[0U] 
                = __Vtemp_85[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__d_next[1U] 
                = __Vtemp_85[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U] 
                = (1U & __Vtemp_85[2U]);
        } else {
            VL_WRITEF("[ERROR][Divider.sv] divide opcode error\n");
        }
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
        if (VL_UNLIKELY((0U == ((vlSelf->sim_divider_top__DOT__divider__DOT__d_next[0U] 
                                 | vlSelf->sim_divider_top__DOT__divider__DOT__d_next[1U]) 
                                | vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U])))) {
            VL_WRITEF("[LOG][Divider.sv] 0 divide detected.\n");
            vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next = 3U;
        } else if ((((((0x42U == (0xffU & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                           >> 9U))) 
                       | (0x44U == (0xffU & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                             >> 9U)))) 
                      & (0x8000000000000000ULL == (
                                                   ((QData)((IData)(
                                                                    vlSelf->sim_divider_top__DOT__op_in[7U])) 
                                                    << 0x33U) 
                                                   | (((QData)((IData)(
                                                                       vlSelf->sim_divider_top__DOT__op_in[6U])) 
                                                       << 0x13U) 
                                                      | ((QData)((IData)(
                                                                         vlSelf->sim_divider_top__DOT__op_in[5U])) 
                                                         >> 0xdU))))) 
                     & (0xffffffffffffffffULL == (((QData)((IData)(
                                                                   vlSelf->sim_divider_top__DOT__op_in[5U])) 
                                                   << 0x33U) 
                                                  | (((QData)((IData)(
                                                                      vlSelf->sim_divider_top__DOT__op_in[4U])) 
                                                      << 0x13U) 
                                                     | ((QData)((IData)(
                                                                        vlSelf->sim_divider_top__DOT__op_in[3U])) 
                                                        >> 0xdU))))) 
                    | ((((0x47U == (0xffU & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                             >> 9U))) 
                         | (0x49U == (0xffU & (vlSelf->sim_divider_top__DOT__op_in[9U] 
                                               >> 9U)))) 
                        & (0x80000000U == ((vlSelf->sim_divider_top__DOT__op_in[6U] 
                                            << 0x13U) 
                                           | (vlSelf->sim_divider_top__DOT__op_in[5U] 
                                              >> 0xdU)))) 
                       & (0xffffffffU == ((vlSelf->sim_divider_top__DOT__op_in[4U] 
                                           << 0x13U) 
                                          | (vlSelf->sim_divider_top__DOT__op_in[3U] 
                                             >> 0xdU)))))) {
            VL_WRITEF("[LOG][Divider.sv] overflow detected\n");
            vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next = 4U;
        } else {
            vlSelf->sim_divider_top__DOT__divider__DOT__d_negative_next 
                = (1U & vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U]);
            __Vtemp_88[0U] = 1U;
            __Vtemp_88[1U] = 0U;
            __Vtemp_88[2U] = 0U;
            __Vtemp_89[0U] = (~ vlSelf->sim_divider_top__DOT__divider__DOT__d_next[0U]);
            __Vtemp_89[1U] = (~ vlSelf->sim_divider_top__DOT__divider__DOT__d_next[1U]);
            __Vtemp_89[2U] = (~ vlSelf->sim_divider_top__DOT__divider__DOT__d_next[2U]);
            VL_ADD_W(3, __Vtemp_90, __Vtemp_88, __Vtemp_89);
            if (vlSelf->sim_divider_top__DOT__divider__DOT__d_negative_next) {
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[0U] 
                    = __Vtemp_90[0U];
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[1U] 
                    = __Vtemp_90[1U];
                vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[2U] 
                    = (1U & __Vtemp_90[2U]);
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
                while ((0x41U > vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i)) {
                    if (((0x40U >= (0x7fU & ((IData)(0x40U) 
                                             - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i))) 
                         && (1U & (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[
                                   (3U & (((IData)(0x40U) 
                                           - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i) 
                                          >> 5U))] 
                                   >> (0x1fU & ((IData)(0x40U) 
                                                - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i)))))) {
                        vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit_next 
                            = ((IData)(0x40U) - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i);
                        goto __Vlabel1;
                    }
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i 
                        = ((IData)(1U) + vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i);
                }
                __Vlabel1: ;
            }
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs_extend[0U] 
                = (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[0U] 
                   << 5U);
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs_extend[1U] 
                = ((vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[0U] 
                    >> 0x1bU) | (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[1U] 
                                 << 5U));
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs_extend[2U] 
                = ((vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[1U] 
                    >> 0x1bU) | (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs[2U] 
                                 << 5U));
            vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb_next 
                = ((0x45U >= (0x7fU & vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit_next))
                    ? (0x1fU & (((0U == (0x1fU & vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit_next))
                                  ? 0U : (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs_extend[
                                          (((IData)(4U) 
                                            + (0x7fU 
                                               & vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit_next)) 
                                           >> 5U)] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit_next)))) 
                                | (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs_extend[
                                   (3U & (vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit_next 
                                          >> 5U))] 
                                   >> (0x1fU & vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit_next))))
                    : 0U);
            vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__z_shift_digit = 0U;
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
                        vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__z_shift_digit 
                            = ((IData)(0x81U) - vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i);
                        goto __Vlabel2;
                    }
                    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i 
                        = ((IData)(1U) + vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i);
                }
                __Vlabel2: ;
            }
            vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next 
                = ((vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__z_shift_digit 
                    > vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit_next)
                    ? (vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__z_shift_digit 
                       - vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit_next)
                    : 0U);
            if ((1U & vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next)) {
                vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next 
                    = ((IData)(1U) + vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next);
            }
            vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[0U] 
                = vlSelf->sim_divider_top__DOT__divider__DOT__z_next[0U];
            vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[1U] 
                = vlSelf->sim_divider_top__DOT__divider__DOT__z_next[1U];
            vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[2U] 
                = vlSelf->sim_divider_top__DOT__divider__DOT__z_next[2U];
            vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[3U] 
                = vlSelf->sim_divider_top__DOT__divider__DOT__z_next[3U];
            vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next[4U] 
                = vlSelf->sim_divider_top__DOT__divider__DOT__z_next[4U];
            vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[0U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[1U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[2U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[3U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next[4U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next[0U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next[1U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next[2U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next[0U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next[1U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next[2U] = 0U;
            vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next = 1U;
            VL_WRITEF("[LOG][Divider.sv] d_shift_digit:%10#, d(rs2):%b d_normalized_frac_sb_next:%b\n[LOG][Divider.sv] z_shift_digit:%10#, z(rs1):%b\n[LOG][Divider.sv] q_idx_next:%10#\n",
                      32,vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit_next,
                      65,vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs.data(),
                      5,(IData)(vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb_next),
                      32,vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__z_shift_digit,
                      131,vlSelf->sim_divider_top__DOT__divider__DOT__z_next.data(),
                      32,vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next);
        }
    }
    if (vlSelf->flush_in) {
        vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next = 0U;
        vlSelf->sim_divider_top__DOT__op_out[8U] = 
            (0xfU & vlSelf->sim_divider_top__DOT__op_out[8U]);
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

VL_ATTR_COLD void Vsim_divider_top___024root___eval_stl(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vsim_divider_top___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vsim_divider_top___024root___eval_triggers__stl(Vsim_divider_top___024root* vlSelf);

VL_ATTR_COLD bool Vsim_divider_top___024root___eval_phase__stl(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vsim_divider_top___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vsim_divider_top___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim_divider_top___024root___dump_triggers__ico(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VicoTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim_divider_top___024root___dump_triggers__act(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clock)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim_divider_top___024root___dump_triggers__nba(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clock)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vsim_divider_top___024root___ctor_var_reset(Vsim_divider_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vsim_divider_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim_divider_top___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clock = 0;
    vlSelf->reset = 0;
    vlSelf->flush_in = 0;
    vlSelf->req_valid = 0;
    vlSelf->req_opcode = 0;
    vlSelf->req_rs1 = 0;
    vlSelf->req_rs2 = 0;
    vlSelf->stall_out = 0;
    vlSelf->resp_valid = 0;
    vlSelf->resp_opcode = 0;
    vlSelf->resp_value = 0;
    VL_ZERO_RESET_W(306, vlSelf->sim_divider_top__DOT__op_in);
    VL_ZERO_RESET_W(261, vlSelf->sim_divider_top__DOT__op_out);
    VL_ZERO_RESET_W(306, vlSelf->sim_divider_top__DOT__divider__DOT__op_executing);
    VL_ZERO_RESET_W(306, vlSelf->sim_divider_top__DOT__divider__DOT__op_executing_next);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 128; ++__Vi1) {
            vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[__Vi0][__Vi1] = 0;
        }
    }
    for (int __Vi0 = 0; __Vi0 < 128; ++__Vi0) {
        VL_ZERO_RESET_W(128, vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh[__Vi0]);
    }
    vlSelf->sim_divider_top__DOT__divider__DOT__div_state = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT__div_state_next = 0;
    VL_ZERO_RESET_W(131, vlSelf->sim_divider_top__DOT__divider__DOT__z);
    VL_ZERO_RESET_W(131, vlSelf->sim_divider_top__DOT__divider__DOT__z_next);
    VL_ZERO_RESET_W(65, vlSelf->sim_divider_top__DOT__divider__DOT__d);
    VL_ZERO_RESET_W(65, vlSelf->sim_divider_top__DOT__divider__DOT__d_next);
    vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT__d_normalized_frac_sb_next = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT__d_negative = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT__d_negative_next = 0;
    VL_ZERO_RESET_W(131, vlSelf->sim_divider_top__DOT__divider__DOT__pr_s);
    VL_ZERO_RESET_W(131, vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next);
    VL_ZERO_RESET_W(131, vlSelf->sim_divider_top__DOT__divider__DOT__pr_c);
    VL_ZERO_RESET_W(131, vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next);
    VL_ZERO_RESET_W(66, vlSelf->sim_divider_top__DOT__divider__DOT__q_positive);
    VL_ZERO_RESET_W(66, vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next);
    VL_ZERO_RESET_W(66, vlSelf->sim_divider_top__DOT__divider__DOT__q_negative);
    VL_ZERO_RESET_W(66, vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next);
    vlSelf->sim_divider_top__DOT__divider__DOT__q_idx = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT__d_shift_digit_next = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT__pr_normalized_sb = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT__shifted_pr_negative = 0;
    VL_ZERO_RESET_W(65, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs);
    VL_ZERO_RESET_W(131, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm);
    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper_abs = 0;
    VL_ZERO_RESET_W(138, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__lower_extended_shifted_pr_s);
    VL_ZERO_RESET_W(138, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__lower_extended_shifted_pr_c);
    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__z_shift_digit = 0;
    VL_ZERO_RESET_W(70, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs_extend);
    VL_ZERO_RESET_W(131, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r);
    VL_ZERO_RESET_W(66, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q);
    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h2cae4469__0 = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h52c173ac__0 = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h9f7d7aa7__0 = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h45da49ca__0 = 0;
    VL_ZERO_RESET_W(262, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout);
    VL_ZERO_RESET_W(131, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a);
    VL_ZERO_RESET_W(131, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b);
    VL_ZERO_RESET_W(131, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c);
    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i = 0;
    VL_ZERO_RESET_W(131, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum);
    VL_ZERO_RESET_W(132, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry);
    VL_ZERO_RESET_W(262, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout);
    VL_ZERO_RESET_W(131, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a);
    VL_ZERO_RESET_W(131, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b);
    VL_ZERO_RESET_W(131, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c);
    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i = 0;
    VL_ZERO_RESET_W(131, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum);
    VL_ZERO_RESET_W(132, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry);
    vlSelf->__Vtrigprevexpr___TOP__clock__0 = 0;
}
