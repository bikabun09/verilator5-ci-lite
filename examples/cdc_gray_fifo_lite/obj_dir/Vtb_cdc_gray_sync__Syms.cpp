// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_cdc_gray_sync__pch.h"
#include "Vtb_cdc_gray_sync.h"
#include "Vtb_cdc_gray_sync___024root.h"

// FUNCTIONS
Vtb_cdc_gray_sync__Syms::~Vtb_cdc_gray_sync__Syms()
{
}

Vtb_cdc_gray_sync__Syms::Vtb_cdc_gray_sync__Syms(VerilatedContext* contextp, const char* namep, Vtb_cdc_gray_sync* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_tb_cdc_gray_sync.configure(this, name(), "tb_cdc_gray_sync", "tb_cdc_gray_sync", -12, VerilatedScope::SCOPE_OTHER);
}
