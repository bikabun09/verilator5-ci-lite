// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_CDC_GRAY_SYNC__SYMS_H_
#define VERILATED_VTB_CDC_GRAY_SYNC__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_cdc_gray_sync.h"

// INCLUDE MODULE CLASSES
#include "Vtb_cdc_gray_sync___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_cdc_gray_sync__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_cdc_gray_sync* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_cdc_gray_sync___024root    TOP;

    // SCOPE NAMES
    VerilatedScope __Vscope_tb_cdc_gray_sync;

    // CONSTRUCTORS
    Vtb_cdc_gray_sync__Syms(VerilatedContext* contextp, const char* namep, Vtb_cdc_gray_sync* modelp);
    ~Vtb_cdc_gray_sync__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
