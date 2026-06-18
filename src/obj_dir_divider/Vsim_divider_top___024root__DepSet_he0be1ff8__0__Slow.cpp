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
    IData/*31:0*/ sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j;
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0;
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e747874U;
    __Vtemp_1[1U] = 0x61626c65U;
    __Vtemp_1[2U] = 0x706474U;
    VL_READMEM_N(true, 4, 4096, 0, VL_CVT_PACK_STR_NW(3, __Vtemp_1)
                 ,  &(vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh)
                 , 0, ~0ULL);
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0U][(0x7fU 
                                                                 & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0U][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[1U][(0x7fU 
                                                                 & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [1U][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[2U][(0x7fU 
                                                                 & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [2U][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[3U][(0x7fU 
                                                                 & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [3U][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[4U][(0x7fU 
                                                                 & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [4U][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[5U][(0x7fU 
                                                                 & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [5U][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[6U][(0x7fU 
                                                                 & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [6U][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[7U][(0x7fU 
                                                                 & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [7U][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[8U][(0x7fU 
                                                                 & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [8U][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[9U][(0x7fU 
                                                                 & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [9U][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0xaU][(0x7fU 
                                                                   & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0xaU][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0xbU][(0x7fU 
                                                                   & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0xbU][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0xcU][(0x7fU 
                                                                   & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0xcU][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0xdU][(0x7fU 
                                                                   & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0xdU][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0xeU][(0x7fU 
                                                                   & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0xeU][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0xfU][(0x7fU 
                                                                   & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0xfU][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x10U][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0x10U][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x11U][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0x11U][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x12U][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0x12U][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x13U][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0x13U][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x14U][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0x14U][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x15U][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0x15U][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x16U][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0x16U][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x17U][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0x17U][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x18U][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0x18U][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x19U][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0x19U][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x1aU][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0x1aU][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x1bU][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0x1bU][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x1cU][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0x1cU][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x1dU][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0x1dU][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x1eU][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0x1eU][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
    }
    sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j = 0U;
    while ((0x80U > sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)) {
        vlSelf->sim_divider_top__DOT__divider__DOT__pdtable[0x1fU][(0x7fU 
                                                                    & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)] 
            = (3U & vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh
               [0x1fU][(0x7fU & sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j)]);
        sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j 
            = ((IData)(1U) + sim_divider_top__DOT__divider__DOT__unnamedblk2__DOT__unnamedblk3__DOT__j);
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
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 128; ++__Vi1) {
            vlSelf->sim_divider_top__DOT__divider__DOT__pdtableh[__Vi0][__Vi1] = 0;
        }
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
    VL_ZERO_RESET_W(65, vlSelf->sim_divider_top__DOT__divider__DOT__pr_s);
    VL_ZERO_RESET_W(65, vlSelf->sim_divider_top__DOT__divider__DOT__pr_s_next);
    VL_ZERO_RESET_W(65, vlSelf->sim_divider_top__DOT__divider__DOT__pr_c);
    VL_ZERO_RESET_W(65, vlSelf->sim_divider_top__DOT__divider__DOT__pr_c_next);
    VL_ZERO_RESET_W(66, vlSelf->sim_divider_top__DOT__divider__DOT__q_positive);
    VL_ZERO_RESET_W(66, vlSelf->sim_divider_top__DOT__divider__DOT__q_positive_next);
    VL_ZERO_RESET_W(66, vlSelf->sim_divider_top__DOT__divider__DOT__q_negative);
    VL_ZERO_RESET_W(66, vlSelf->sim_divider_top__DOT__divider__DOT__q_negative_next);
    vlSelf->sim_divider_top__DOT__divider__DOT__q_idx = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT__q_idx_next = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT__onebit_proc = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT__onebit_proc_next = 0;
    VL_ZERO_RESET_W(65, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_abs);
    VL_ZERO_RESET_W(67, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_s);
    VL_ZERO_RESET_W(67, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_c);
    VL_ZERO_RESET_W(67, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pm);
    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_upper_abs = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__shifted_pr_negative = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__pr_normalized_sb = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__d_msdb = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__z_msdb = 0;
    VL_ZERO_RESET_W(65, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__r);
    VL_ZERO_RESET_W(66, vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__q);
    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk5__DOT__i = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT__unnamedblk4__DOT__unnamedblk6__DOT__i = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h71ed2926__0 = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_hf7c703be__0 = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h9f7d7aa7__0 = 0;
    vlSelf->sim_divider_top__DOT__divider__DOT____Vlvbound_h45da49ca__0 = 0;
    VL_ZERO_RESET_W(130, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__Vfuncout);
    VL_ZERO_RESET_W(67, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__a);
    VL_ZERO_RESET_W(67, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__b);
    VL_ZERO_RESET_W(67, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__c);
    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__unnamedblk1__DOT__i = 0;
    VL_ZERO_RESET_W(65, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__sum);
    VL_ZERO_RESET_W(65, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__0__carry);
    VL_ZERO_RESET_W(130, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__Vfuncout);
    VL_ZERO_RESET_W(67, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__a);
    VL_ZERO_RESET_W(67, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__b);
    VL_ZERO_RESET_W(67, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__c);
    vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__unnamedblk1__DOT__i = 0;
    VL_ZERO_RESET_W(65, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__sum);
    VL_ZERO_RESET_W(65, vlSelf->__Vfunc_sim_divider_top__DOT__divider__DOT__csa__1__carry);
    vlSelf->__Vtrigprevexpr___TOP__clock__0 = 0;
}
