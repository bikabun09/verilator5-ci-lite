// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_apb3_csr_lite.h for the primary calling header

#ifndef VERILATED_VTB_APB3_CSR_LITE___024ROOT_H_
#define VERILATED_VTB_APB3_CSR_LITE___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_apb3_csr_lite__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_apb3_csr_lite___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_apb3_csr_lite__DOT__pclk;
    CData/*0:0*/ tb_apb3_csr_lite__DOT__presetn;
    CData/*0:0*/ tb_apb3_csr_lite__DOT__psel;
    CData/*0:0*/ tb_apb3_csr_lite__DOT__penable;
    CData/*0:0*/ tb_apb3_csr_lite__DOT__pwrite;
    CData/*7:0*/ tb_apb3_csr_lite__DOT__paddr;
    CData/*0:0*/ tb_apb3_csr_lite__DOT__pslverr;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_apb3_csr_lite__DOT__pclk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_apb3_csr_lite__DOT__presetn__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ tb_apb3_csr_lite__DOT__pwdata;
    IData/*31:0*/ tb_apb3_csr_lite__DOT__prdata;
    IData/*31:0*/ tb_apb3_csr_lite__DOT__dut__DOT__ctrl_reg;
    IData/*31:0*/ tb_apb3_csr_lite__DOT__dut__DOT__status_reg;
    IData/*31:0*/ __VactIterCount;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h921d2299__0;
    VlTriggerScheduler __VtrigSched_h921d22e8__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<4> __VactTriggered;
    VlTriggerVec<4> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_apb3_csr_lite__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_apb3_csr_lite___024root(Vtb_apb3_csr_lite__Syms* symsp, const char* v__name);
    ~Vtb_apb3_csr_lite___024root();
    VL_UNCOPYABLE(Vtb_apb3_csr_lite___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
