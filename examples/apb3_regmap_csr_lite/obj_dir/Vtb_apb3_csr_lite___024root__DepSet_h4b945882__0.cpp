// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_apb3_csr_lite.h for the primary calling header

#include "Vtb_apb3_csr_lite__pch.h"
#include "Vtb_apb3_csr_lite___024root.h"

VlCoroutine Vtb_apb3_csr_lite___024root___eval_initial__TOP__Vtiming__0(Vtb_apb3_csr_lite___024root* vlSelf);
VlCoroutine Vtb_apb3_csr_lite___024root___eval_initial__TOP__Vtiming__1(Vtb_apb3_csr_lite___024root* vlSelf);

void Vtb_apb3_csr_lite___024root___eval_initial(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___eval_initial\n"); );
    // Body
    Vtb_apb3_csr_lite___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_apb3_csr_lite___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__tb_apb3_csr_lite__DOT__pclk__0 
        = vlSelf->tb_apb3_csr_lite__DOT__pclk;
    vlSelf->__Vtrigprevexpr___TOP__tb_apb3_csr_lite__DOT__presetn__0 
        = vlSelf->tb_apb3_csr_lite__DOT__presetn;
}

VL_INLINE_OPT VlCoroutine Vtb_apb3_csr_lite___024root___eval_initial__TOP__Vtiming__1(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VdlySched.delay(5ULL, nullptr, 
                                           "tb_apb3_csr_lite.sv", 
                                           7);
        vlSelf->tb_apb3_csr_lite__DOT__pclk = (1U & 
                                               (~ (IData)(vlSelf->tb_apb3_csr_lite__DOT__pclk)));
    }
}

VL_INLINE_OPT void Vtb_apb3_csr_lite___024root___act_comb__TOP__0(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___act_comb__TOP__0\n"); );
    // Body
    vlSelf->tb_apb3_csr_lite__DOT__pslverr = 0U;
    vlSelf->tb_apb3_csr_lite__DOT__prdata = 0U;
    if (vlSelf->tb_apb3_csr_lite__DOT__psel) {
        if ((0U != (IData)(vlSelf->tb_apb3_csr_lite__DOT__paddr))) {
            if ((4U != (IData)(vlSelf->tb_apb3_csr_lite__DOT__paddr))) {
                vlSelf->tb_apb3_csr_lite__DOT__pslverr = 1U;
            }
        }
        if ((0U == (IData)(vlSelf->tb_apb3_csr_lite__DOT__paddr))) {
            vlSelf->tb_apb3_csr_lite__DOT__prdata = vlSelf->tb_apb3_csr_lite__DOT__dut__DOT__ctrl_reg;
        } else if ((4U == (IData)(vlSelf->tb_apb3_csr_lite__DOT__paddr))) {
            vlSelf->tb_apb3_csr_lite__DOT__prdata = vlSelf->tb_apb3_csr_lite__DOT__dut__DOT__status_reg;
        }
    }
}

void Vtb_apb3_csr_lite___024root___eval_act(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___eval_act\n"); );
    // Body
    if ((0xeULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_apb3_csr_lite___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_apb3_csr_lite___024root___nba_comb__TOP__0(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___nba_comb__TOP__0\n"); );
    // Body
    vlSelf->tb_apb3_csr_lite__DOT__pslverr = 0U;
    if (vlSelf->tb_apb3_csr_lite__DOT__psel) {
        if ((0U != (IData)(vlSelf->tb_apb3_csr_lite__DOT__paddr))) {
            if ((4U != (IData)(vlSelf->tb_apb3_csr_lite__DOT__paddr))) {
                vlSelf->tb_apb3_csr_lite__DOT__pslverr = 1U;
            }
        }
    }
}

VL_INLINE_OPT void Vtb_apb3_csr_lite___024root___nba_sequent__TOP__0(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___nba_sequent__TOP__0\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->tb_apb3_csr_lite__DOT__presetn)))) {
        vlSelf->tb_apb3_csr_lite__DOT__dut__DOT__status_reg = 1U;
    }
    if (vlSelf->tb_apb3_csr_lite__DOT__presetn) {
        if (((((IData)(vlSelf->tb_apb3_csr_lite__DOT__psel) 
               & (IData)(vlSelf->tb_apb3_csr_lite__DOT__penable)) 
              & (IData)(vlSelf->tb_apb3_csr_lite__DOT__pwrite)) 
             & (0U == (IData)(vlSelf->tb_apb3_csr_lite__DOT__paddr)))) {
            vlSelf->tb_apb3_csr_lite__DOT__dut__DOT__ctrl_reg 
                = vlSelf->tb_apb3_csr_lite__DOT__pwdata;
        }
    } else {
        vlSelf->tb_apb3_csr_lite__DOT__dut__DOT__ctrl_reg = 0U;
    }
}

VL_INLINE_OPT void Vtb_apb3_csr_lite___024root___nba_comb__TOP__1(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___nba_comb__TOP__1\n"); );
    // Body
    vlSelf->tb_apb3_csr_lite__DOT__prdata = 0U;
    if (vlSelf->tb_apb3_csr_lite__DOT__psel) {
        if ((0U == (IData)(vlSelf->tb_apb3_csr_lite__DOT__paddr))) {
            vlSelf->tb_apb3_csr_lite__DOT__prdata = vlSelf->tb_apb3_csr_lite__DOT__dut__DOT__ctrl_reg;
        } else if ((4U == (IData)(vlSelf->tb_apb3_csr_lite__DOT__paddr))) {
            vlSelf->tb_apb3_csr_lite__DOT__prdata = vlSelf->tb_apb3_csr_lite__DOT__dut__DOT__status_reg;
        }
    }
}

void Vtb_apb3_csr_lite___024root___eval_nba(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___eval_nba\n"); );
    // Body
    if ((0xeULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_apb3_csr_lite___024root___nba_comb__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_apb3_csr_lite___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((0xfULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_apb3_csr_lite___024root___nba_comb__TOP__1(vlSelf);
    }
}

void Vtb_apb3_csr_lite___024root___timing_resume(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___timing_resume\n"); );
    // Body
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h921d2299__0.resume("@(negedge tb_apb3_csr_lite.pclk)");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h921d22e8__0.resume("@(posedge tb_apb3_csr_lite.pclk)");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_apb3_csr_lite___024root___timing_commit(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___timing_commit\n"); );
    // Body
    if ((! (4ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h921d2299__0.commit("@(negedge tb_apb3_csr_lite.pclk)");
    }
    if ((! (8ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h921d22e8__0.commit("@(posedge tb_apb3_csr_lite.pclk)");
    }
}

void Vtb_apb3_csr_lite___024root___eval_triggers__act(Vtb_apb3_csr_lite___024root* vlSelf);

bool Vtb_apb3_csr_lite___024root___eval_phase__act(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<4> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_apb3_csr_lite___024root___eval_triggers__act(vlSelf);
    Vtb_apb3_csr_lite___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_apb3_csr_lite___024root___timing_resume(vlSelf);
        Vtb_apb3_csr_lite___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_apb3_csr_lite___024root___eval_phase__nba(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_apb3_csr_lite___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_apb3_csr_lite___024root___dump_triggers__nba(Vtb_apb3_csr_lite___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_apb3_csr_lite___024root___dump_triggers__act(Vtb_apb3_csr_lite___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_apb3_csr_lite___024root___eval(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_apb3_csr_lite___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb_apb3_csr_lite.sv", 1, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_apb3_csr_lite___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb_apb3_csr_lite.sv", 1, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_apb3_csr_lite___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_apb3_csr_lite___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_apb3_csr_lite___024root___eval_debug_assertions(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
