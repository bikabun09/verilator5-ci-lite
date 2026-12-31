// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_apb3_csr_lite.h for the primary calling header

#include "Vtb_apb3_csr_lite__pch.h"
#include "Vtb_apb3_csr_lite__Syms.h"
#include "Vtb_apb3_csr_lite___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_apb3_csr_lite___024root___eval_initial__TOP__Vtiming__0(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Init
    CData/*7:0*/ __Vtask_tb_apb3_csr_lite__DOT__apb_write__0__a;
    __Vtask_tb_apb3_csr_lite__DOT__apb_write__0__a = 0;
    IData/*31:0*/ __Vtask_tb_apb3_csr_lite__DOT__apb_write__0__d;
    __Vtask_tb_apb3_csr_lite__DOT__apb_write__0__d = 0;
    // Body
    co_await vlSelf->__VdlySched.delay(0xcULL, nullptr, 
                                       "tb_apb3_csr_lite.sv", 
                                       18);
    vlSelf->tb_apb3_csr_lite__DOT__presetn = 1U;
    __Vtask_tb_apb3_csr_lite__DOT__apb_write__0__d = 0xdeadbeefU;
    __Vtask_tb_apb3_csr_lite__DOT__apb_write__0__a = 0U;
    co_await vlSelf->__VtrigSched_h921d2299__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_apb3_csr_lite.pclk)", 
                                                       "tb_apb3_csr_lite.sv", 
                                                       11);
    vlSelf->tb_apb3_csr_lite__DOT__psel = 1U;
    vlSelf->tb_apb3_csr_lite__DOT__pwrite = 1U;
    vlSelf->tb_apb3_csr_lite__DOT__penable = 0U;
    vlSelf->tb_apb3_csr_lite__DOT__paddr = __Vtask_tb_apb3_csr_lite__DOT__apb_write__0__a;
    vlSelf->tb_apb3_csr_lite__DOT__pwdata = __Vtask_tb_apb3_csr_lite__DOT__apb_write__0__d;
    co_await vlSelf->__VtrigSched_h921d2299__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_apb3_csr_lite.pclk)", 
                                                       "tb_apb3_csr_lite.sv", 
                                                       12);
    vlSelf->tb_apb3_csr_lite__DOT__penable = 1U;
    co_await vlSelf->__VtrigSched_h921d22e8__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(posedge tb_apb3_csr_lite.pclk)", 
                                                       "tb_apb3_csr_lite.sv", 
                                                       13);
    co_await vlSelf->__VtrigSched_h921d2299__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_apb3_csr_lite.pclk)", 
                                                       "tb_apb3_csr_lite.sv", 
                                                       14);
    vlSelf->tb_apb3_csr_lite__DOT__psel = 0U;
    vlSelf->tb_apb3_csr_lite__DOT__penable = 0U;
    vlSelf->tb_apb3_csr_lite__DOT__pwrite = 0U;
    co_await vlSelf->__VtrigSched_h921d2299__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_apb3_csr_lite.pclk)", 
                                                       "tb_apb3_csr_lite.sv", 
                                                       21);
    vlSelf->tb_apb3_csr_lite__DOT__psel = 1U;
    vlSelf->tb_apb3_csr_lite__DOT__pwrite = 0U;
    vlSelf->tb_apb3_csr_lite__DOT__penable = 0U;
    vlSelf->tb_apb3_csr_lite__DOT__paddr = 0U;
    co_await vlSelf->__VtrigSched_h921d2299__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_apb3_csr_lite.pclk)", 
                                                       "tb_apb3_csr_lite.sv", 
                                                       22);
    vlSelf->tb_apb3_csr_lite__DOT__penable = 1U;
    co_await vlSelf->__VdlySched.delay(1ULL, nullptr, 
                                       "tb_apb3_csr_lite.sv", 
                                       22);
    if (VL_UNLIKELY(((0xdeadbeefU != vlSelf->tb_apb3_csr_lite__DOT__prdata) 
                     | (IData)(vlSelf->tb_apb3_csr_lite__DOT__pslverr)))) {
        VL_WRITEF("[%0t] %%Fatal: tb_apb3_csr_lite.sv:23: Assertion failed in %Ntb_apb3_csr_lite: CTRL readback mismatch\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("tb_apb3_csr_lite.sv", 23, "");
    }
    co_await vlSelf->__VtrigSched_h921d2299__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_apb3_csr_lite.pclk)", 
                                                       "tb_apb3_csr_lite.sv", 
                                                       25);
    vlSelf->tb_apb3_csr_lite__DOT__paddr = 0xfcU;
    co_await vlSelf->__VdlySched.delay(1ULL, nullptr, 
                                       "tb_apb3_csr_lite.sv", 
                                       25);
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->tb_apb3_csr_lite__DOT__pslverr))))) {
        VL_WRITEF("[%0t] %%Fatal: tb_apb3_csr_lite.sv:26: Assertion failed in %Ntb_apb3_csr_lite: Expected PSLVERR on unmapped addr\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("tb_apb3_csr_lite.sv", 26, "");
    }
    VL_WRITEF("PASS: apb3_regmap_csr_lite (CTRL readback + PSLVERR check)\n");
    VL_FINISH_MT("tb_apb3_csr_lite.sv", 28, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_apb3_csr_lite___024root___dump_triggers__act(Vtb_apb3_csr_lite___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_apb3_csr_lite___024root___eval_triggers__act(Vtb_apb3_csr_lite___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_apb3_csr_lite__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_apb3_csr_lite___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, (((IData)(vlSelf->tb_apb3_csr_lite__DOT__pclk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_apb3_csr_lite__DOT__pclk__0))) 
                                     | ((~ (IData)(vlSelf->tb_apb3_csr_lite__DOT__presetn)) 
                                        & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_apb3_csr_lite__DOT__presetn__0))));
    vlSelf->__VactTriggered.set(1U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__VactTriggered.set(2U, ((~ (IData)(vlSelf->tb_apb3_csr_lite__DOT__pclk)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_apb3_csr_lite__DOT__pclk__0)));
    vlSelf->__VactTriggered.set(3U, ((IData)(vlSelf->tb_apb3_csr_lite__DOT__pclk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_apb3_csr_lite__DOT__pclk__0))));
    vlSelf->__Vtrigprevexpr___TOP__tb_apb3_csr_lite__DOT__pclk__0 
        = vlSelf->tb_apb3_csr_lite__DOT__pclk;
    vlSelf->__Vtrigprevexpr___TOP__tb_apb3_csr_lite__DOT__presetn__0 
        = vlSelf->tb_apb3_csr_lite__DOT__presetn;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_apb3_csr_lite___024root___dump_triggers__act(vlSelf);
    }
#endif
}
