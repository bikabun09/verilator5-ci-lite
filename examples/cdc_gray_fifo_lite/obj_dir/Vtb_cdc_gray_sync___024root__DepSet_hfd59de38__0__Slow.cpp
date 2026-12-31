// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cdc_gray_sync.h for the primary calling header

#include "Vtb_cdc_gray_sync__pch.h"
#include "Vtb_cdc_gray_sync___024root.h"

VL_ATTR_COLD void Vtb_cdc_gray_sync___024root___eval_static__TOP(Vtb_cdc_gray_sync___024root* vlSelf);

VL_ATTR_COLD void Vtb_cdc_gray_sync___024root___eval_static(Vtb_cdc_gray_sync___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cdc_gray_sync__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cdc_gray_sync___024root___eval_static\n"); );
    // Body
    Vtb_cdc_gray_sync___024root___eval_static__TOP(vlSelf);
}

VL_ATTR_COLD void Vtb_cdc_gray_sync___024root___eval_static__TOP(Vtb_cdc_gray_sync___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cdc_gray_sync__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cdc_gray_sync___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_cdc_gray_sync__DOT__clk = 0U;
    vlSelf->tb_cdc_gray_sync__DOT__rst_n = 0U;
    vlSelf->tb_cdc_gray_sync__DOT__bin_in = 0U;
}

VL_ATTR_COLD void Vtb_cdc_gray_sync___024root___eval_final(Vtb_cdc_gray_sync___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cdc_gray_sync__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cdc_gray_sync___024root___eval_final\n"); );
}

VL_ATTR_COLD void Vtb_cdc_gray_sync___024root___eval_settle(Vtb_cdc_gray_sync___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cdc_gray_sync__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cdc_gray_sync___024root___eval_settle\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cdc_gray_sync___024root___dump_triggers__act(Vtb_cdc_gray_sync___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cdc_gray_sync__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cdc_gray_sync___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_cdc_gray_sync.clk or negedge tb_cdc_gray_sync.rst_n)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_cdc_gray_sync.clk)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cdc_gray_sync___024root___dump_triggers__nba(Vtb_cdc_gray_sync___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cdc_gray_sync__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cdc_gray_sync___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_cdc_gray_sync.clk or negedge tb_cdc_gray_sync.rst_n)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_cdc_gray_sync.clk)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_cdc_gray_sync___024root___ctor_var_reset(Vtb_cdc_gray_sync___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cdc_gray_sync__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cdc_gray_sync___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_cdc_gray_sync__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_cdc_gray_sync__DOT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->tb_cdc_gray_sync__DOT__bin_in = VL_RAND_RESET_I(5);
    vlSelf->tb_cdc_gray_sync__DOT__dut__DOT__sync_q1 = VL_RAND_RESET_I(5);
    vlSelf->tb_cdc_gray_sync__DOT__dut__DOT__sync_q2 = VL_RAND_RESET_I(5);
    vlSelf->__Vtrigprevexpr___TOP__tb_cdc_gray_sync__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_cdc_gray_sync__DOT__rst_n__0 = VL_RAND_RESET_I(1);
}
