// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_cdc_gray_sync__pch.h"

//============================================================
// Constructors

Vtb_cdc_gray_sync::Vtb_cdc_gray_sync(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_cdc_gray_sync__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_cdc_gray_sync::Vtb_cdc_gray_sync(const char* _vcname__)
    : Vtb_cdc_gray_sync(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_cdc_gray_sync::~Vtb_cdc_gray_sync() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_cdc_gray_sync___024root___eval_debug_assertions(Vtb_cdc_gray_sync___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_cdc_gray_sync___024root___eval_static(Vtb_cdc_gray_sync___024root* vlSelf);
void Vtb_cdc_gray_sync___024root___eval_initial(Vtb_cdc_gray_sync___024root* vlSelf);
void Vtb_cdc_gray_sync___024root___eval_settle(Vtb_cdc_gray_sync___024root* vlSelf);
void Vtb_cdc_gray_sync___024root___eval(Vtb_cdc_gray_sync___024root* vlSelf);

void Vtb_cdc_gray_sync::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_cdc_gray_sync::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_cdc_gray_sync___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_cdc_gray_sync___024root___eval_static(&(vlSymsp->TOP));
        Vtb_cdc_gray_sync___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_cdc_gray_sync___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_cdc_gray_sync___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_cdc_gray_sync::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_cdc_gray_sync::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_cdc_gray_sync::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_cdc_gray_sync___024root___eval_final(Vtb_cdc_gray_sync___024root* vlSelf);

VL_ATTR_COLD void Vtb_cdc_gray_sync::final() {
    Vtb_cdc_gray_sync___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_cdc_gray_sync::hierName() const { return vlSymsp->name(); }
const char* Vtb_cdc_gray_sync::modelName() const { return "Vtb_cdc_gray_sync"; }
unsigned Vtb_cdc_gray_sync::threads() const { return 1; }
void Vtb_cdc_gray_sync::prepareClone() const { contextp()->prepareClone(); }
void Vtb_cdc_gray_sync::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void Vtb_cdc_gray_sync::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtb_cdc_gray_sync::trace()' called on model that was Verilated without --trace option");
}
