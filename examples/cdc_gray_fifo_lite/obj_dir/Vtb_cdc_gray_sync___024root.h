// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_cdc_gray_sync.h for the primary calling header

#ifndef VERILATED_VTB_CDC_GRAY_SYNC___024ROOT_H_
#define VERILATED_VTB_CDC_GRAY_SYNC___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_cdc_gray_sync__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_cdc_gray_sync___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_cdc_gray_sync__DOT__clk;
    CData/*0:0*/ tb_cdc_gray_sync__DOT__rst_n;
    CData/*4:0*/ tb_cdc_gray_sync__DOT__bin_in;
    CData/*4:0*/ tb_cdc_gray_sync__DOT__dut__DOT__sync_q1;
    CData/*4:0*/ tb_cdc_gray_sync__DOT__dut__DOT__sync_q2;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_cdc_gray_sync__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_cdc_gray_sync__DOT__rst_n__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ __VactIterCount;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h02bb67d6__0;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_cdc_gray_sync__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_cdc_gray_sync___024root(Vtb_cdc_gray_sync__Syms* symsp, const char* v__name);
    ~Vtb_cdc_gray_sync___024root();
    VL_UNCOPYABLE(Vtb_cdc_gray_sync___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
