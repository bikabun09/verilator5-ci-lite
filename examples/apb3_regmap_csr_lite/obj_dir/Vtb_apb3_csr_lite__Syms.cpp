// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_apb3_csr_lite__pch.h"
#include "Vtb_apb3_csr_lite.h"
#include "Vtb_apb3_csr_lite___024root.h"

// FUNCTIONS
Vtb_apb3_csr_lite__Syms::~Vtb_apb3_csr_lite__Syms()
{
}

Vtb_apb3_csr_lite__Syms::Vtb_apb3_csr_lite__Syms(VerilatedContext* contextp, const char* namep, Vtb_apb3_csr_lite* modelp)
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
    __Vscope_tb_apb3_csr_lite.configure(this, name(), "tb_apb3_csr_lite", "tb_apb3_csr_lite", -12, VerilatedScope::SCOPE_OTHER);
}
