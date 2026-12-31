// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cdc_gray_sync.h for the primary calling header

#include "Vtb_cdc_gray_sync__pch.h"
#include "Vtb_cdc_gray_sync__Syms.h"
#include "Vtb_cdc_gray_sync___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_cdc_gray_sync___024root___eval_initial__TOP__Vtiming__0(Vtb_cdc_gray_sync___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cdc_gray_sync__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cdc_gray_sync___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Body
    co_await vlSelf->__VtrigSched_h02bb67d6__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cdc_gray_sync.clk)", 
                                                       "tb_cdc_gray_sync.sv", 
                                                       17);
    co_await vlSelf->__VtrigSched_h02bb67d6__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cdc_gray_sync.clk)", 
                                                       "tb_cdc_gray_sync.sv", 
                                                       17);
    vlSelf->tb_cdc_gray_sync__DOT__rst_n = 1U;
    vlSelf->tb_cdc_gray_sync__DOT__bin_in = 3U;
    co_await vlSelf->__VtrigSched_h02bb67d6__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cdc_gray_sync.clk)", 
                                                       "tb_cdc_gray_sync.sv", 
                                                       20);
    co_await vlSelf->__VtrigSched_h02bb67d6__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cdc_gray_sync.clk)", 
                                                       "tb_cdc_gray_sync.sv", 
                                                       20);
    co_await vlSelf->__VtrigSched_h02bb67d6__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cdc_gray_sync.clk)", 
                                                       "tb_cdc_gray_sync.sv", 
                                                       20);
    if (VL_UNLIKELY((2U != (IData)(vlSelf->tb_cdc_gray_sync__DOT__dut__DOT__sync_q2)))) {
        VL_WRITEF("FAIL: expected 00010 got %b\n[%0t] %%Fatal: tb_cdc_gray_sync.sv:23: Assertion failed in %Ntb_cdc_gray_sync\n",
                  5,vlSelf->tb_cdc_gray_sync__DOT__dut__DOT__sync_q2,
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("tb_cdc_gray_sync.sv", 23, "");
    }
    vlSelf->tb_cdc_gray_sync__DOT__bin_in = 7U;
    co_await vlSelf->__VtrigSched_h02bb67d6__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cdc_gray_sync.clk)", 
                                                       "tb_cdc_gray_sync.sv", 
                                                       26);
    co_await vlSelf->__VtrigSched_h02bb67d6__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cdc_gray_sync.clk)", 
                                                       "tb_cdc_gray_sync.sv", 
                                                       26);
    co_await vlSelf->__VtrigSched_h02bb67d6__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_cdc_gray_sync.clk)", 
                                                       "tb_cdc_gray_sync.sv", 
                                                       26);
    if (VL_UNLIKELY((4U != (IData)(vlSelf->tb_cdc_gray_sync__DOT__dut__DOT__sync_q2)))) {
        VL_WRITEF("FAIL: expected 00100 got %b\n[%0t] %%Fatal: tb_cdc_gray_sync.sv:29: Assertion failed in %Ntb_cdc_gray_sync\n",
                  5,vlSelf->tb_cdc_gray_sync__DOT__dut__DOT__sync_q2,
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("tb_cdc_gray_sync.sv", 29, "");
    }
    VL_WRITEF("PASS: cdc_gray_sync verified (2-FF Gray latency & value match)\n");
    VL_FINISH_MT("tb_cdc_gray_sync.sv", 32, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cdc_gray_sync___024root___dump_triggers__act(Vtb_cdc_gray_sync___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_cdc_gray_sync___024root___eval_triggers__act(Vtb_cdc_gray_sync___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cdc_gray_sync__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cdc_gray_sync___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, (((IData)(vlSelf->tb_cdc_gray_sync__DOT__clk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_cdc_gray_sync__DOT__clk__0))) 
                                     | ((~ (IData)(vlSelf->tb_cdc_gray_sync__DOT__rst_n)) 
                                        & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_cdc_gray_sync__DOT__rst_n__0))));
    vlSelf->__VactTriggered.set(1U, ((IData)(vlSelf->tb_cdc_gray_sync__DOT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_cdc_gray_sync__DOT__clk__0))));
    vlSelf->__VactTriggered.set(2U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__Vtrigprevexpr___TOP__tb_cdc_gray_sync__DOT__clk__0 
        = vlSelf->tb_cdc_gray_sync__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_cdc_gray_sync__DOT__rst_n__0 
        = vlSelf->tb_cdc_gray_sync__DOT__rst_n;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_cdc_gray_sync___024root___dump_triggers__act(vlSelf);
    }
#endif
}
