// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_apb3_csr_lite.h for the primary calling header

#include "Vtb_apb3_csr_lite__pch.h"
#include "Vtb_apb3_csr_lite___024root.h"

VL_ATTR_COLD void Vtb_apb3_csr_lite___024root___eval_static__TOP(Vtb_apb3_csr_lite___024root* vlSelf);

VL_ATTR_COLD void Vtb_apb3_csr_lite___024root___eval_static(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___eval_static\n"); );
    // Body
    Vtb_apb3_csr_lite___024root___eval_static__TOP(vlSelf);
}

VL_ATTR_COLD void Vtb_apb3_csr_lite___024root___eval_static__TOP(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_apb3_csr_lite__DOT__pclk = 0U;
    vlSelf->tb_apb3_csr_lite__DOT__presetn = 0U;
    vlSelf->tb_apb3_csr_lite__DOT__psel = 0U;
    vlSelf->tb_apb3_csr_lite__DOT__penable = 0U;
    vlSelf->tb_apb3_csr_lite__DOT__pwrite = 0U;
    vlSelf->tb_apb3_csr_lite__DOT__paddr = 0U;
    vlSelf->tb_apb3_csr_lite__DOT__pwdata = 0U;
}

VL_ATTR_COLD void Vtb_apb3_csr_lite___024root___eval_final(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_apb3_csr_lite___024root___dump_triggers__stl(Vtb_apb3_csr_lite___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_apb3_csr_lite___024root___eval_phase__stl(Vtb_apb3_csr_lite___024root* vlSelf);

VL_ATTR_COLD void Vtb_apb3_csr_lite___024root___eval_settle(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___eval_settle\n"); );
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
            Vtb_apb3_csr_lite___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb_apb3_csr_lite.sv", 1, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_apb3_csr_lite___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_apb3_csr_lite___024root___dump_triggers__stl(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

void Vtb_apb3_csr_lite___024root___act_comb__TOP__0(Vtb_apb3_csr_lite___024root* vlSelf);

VL_ATTR_COLD void Vtb_apb3_csr_lite___024root___eval_stl(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_apb3_csr_lite___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vtb_apb3_csr_lite___024root___eval_triggers__stl(Vtb_apb3_csr_lite___024root* vlSelf);

VL_ATTR_COLD bool Vtb_apb3_csr_lite___024root___eval_phase__stl(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_apb3_csr_lite___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_apb3_csr_lite___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_apb3_csr_lite___024root___dump_triggers__act(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_apb3_csr_lite.pclk or negedge tb_apb3_csr_lite.presetn)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(negedge tb_apb3_csr_lite.pclk)\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @(posedge tb_apb3_csr_lite.pclk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_apb3_csr_lite___024root___dump_triggers__nba(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_apb3_csr_lite.pclk or negedge tb_apb3_csr_lite.presetn)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(negedge tb_apb3_csr_lite.pclk)\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @(posedge tb_apb3_csr_lite.pclk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_apb3_csr_lite___024root___ctor_var_reset(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_apb3_csr_lite__DOT__pclk = VL_RAND_RESET_I(1);
    vlSelf->tb_apb3_csr_lite__DOT__presetn = VL_RAND_RESET_I(1);
    vlSelf->tb_apb3_csr_lite__DOT__psel = VL_RAND_RESET_I(1);
    vlSelf->tb_apb3_csr_lite__DOT__penable = VL_RAND_RESET_I(1);
    vlSelf->tb_apb3_csr_lite__DOT__pwrite = VL_RAND_RESET_I(1);
    vlSelf->tb_apb3_csr_lite__DOT__paddr = VL_RAND_RESET_I(8);
    vlSelf->tb_apb3_csr_lite__DOT__pwdata = VL_RAND_RESET_I(32);
    vlSelf->tb_apb3_csr_lite__DOT__prdata = VL_RAND_RESET_I(32);
    vlSelf->tb_apb3_csr_lite__DOT__pslverr = VL_RAND_RESET_I(1);
    vlSelf->tb_apb3_csr_lite__DOT__dut__DOT__ctrl_reg = VL_RAND_RESET_I(32);
    vlSelf->tb_apb3_csr_lite__DOT__dut__DOT__status_reg = VL_RAND_RESET_I(32);
    vlSelf->__Vtrigprevexpr___TOP__tb_apb3_csr_lite__DOT__pclk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_apb3_csr_lite__DOT__presetn__0 = VL_RAND_RESET_I(1);
}
