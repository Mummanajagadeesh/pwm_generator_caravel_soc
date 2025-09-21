// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vuser_proj_example.h for the primary calling header

#include "Vuser_proj_example.h"
#include "Vuser_proj_example__Syms.h"

//==========

VL_CTOR_IMP(Vuser_proj_example) {
    Vuser_proj_example__Syms* __restrict vlSymsp = __VlSymsp = new Vuser_proj_example__Syms(this, name());
    Vuser_proj_example* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Reset internal values
    
    // Reset structure values
    _ctor_var_reset();
}

void Vuser_proj_example::__Vconfigure(Vuser_proj_example__Syms* vlSymsp, bool first) {
    if (0 && first) {}  // Prevent unused
    this->__VlSymsp = vlSymsp;
}

Vuser_proj_example::~Vuser_proj_example() {
    delete __VlSymsp; __VlSymsp=NULL;
}

void Vuser_proj_example::eval() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vuser_proj_example::eval\n"); );
    Vuser_proj_example__Syms* __restrict vlSymsp = this->__VlSymsp;  // Setup global symbol table
    Vuser_proj_example* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
#ifdef VL_DEBUG
    // Debug assertions
    _eval_debug_assertions();
#endif  // VL_DEBUG
    // Initialize
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) _eval_initial_loop(vlSymsp);
    // Evaluate till stable
    int __VclockLoop = 0;
    QData __Vchange = 1;
    do {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Clock loop\n"););
        vlSymsp->__Vm_activity = true;
        _eval(vlSymsp);
        if (VL_UNLIKELY(++__VclockLoop > 100)) {
            // About to fail, so enable debug to see what's not settling.
            // Note you must run make with OPT=-DVL_DEBUG for debug prints.
            int __Vsaved_debug = Verilated::debug();
            Verilated::debug(1);
            __Vchange = _change_request(vlSymsp);
            Verilated::debug(__Vsaved_debug);
            VL_FATAL_MT("verilog/rtl/user_proj_example.v", 2, "",
                "Verilated model didn't converge\n"
                "- See DIDNOTCONVERGE in the Verilator manual");
        } else {
            __Vchange = _change_request(vlSymsp);
        }
    } while (VL_UNLIKELY(__Vchange));
}

void Vuser_proj_example::_eval_initial_loop(Vuser_proj_example__Syms* __restrict vlSymsp) {
    vlSymsp->__Vm_didInit = true;
    _eval_initial(vlSymsp);
    vlSymsp->__Vm_activity = true;
    // Evaluate till stable
    int __VclockLoop = 0;
    QData __Vchange = 1;
    do {
        _eval_settle(vlSymsp);
        _eval(vlSymsp);
        if (VL_UNLIKELY(++__VclockLoop > 100)) {
            // About to fail, so enable debug to see what's not settling.
            // Note you must run make with OPT=-DVL_DEBUG for debug prints.
            int __Vsaved_debug = Verilated::debug();
            Verilated::debug(1);
            __Vchange = _change_request(vlSymsp);
            Verilated::debug(__Vsaved_debug);
            VL_FATAL_MT("verilog/rtl/user_proj_example.v", 2, "",
                "Verilated model didn't DC converge\n"
                "- See DIDNOTCONVERGE in the Verilator manual");
        } else {
            __Vchange = _change_request(vlSymsp);
        }
    } while (VL_UNLIKELY(__Vchange));
}

void Vuser_proj_example::_settle__TOP__1(Vuser_proj_example__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuser_proj_example::_settle__TOP__1\n"); );
    Vuser_proj_example* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    vlTOPp->io_out = (1U & (IData)(vlTOPp->io_out));
    vlTOPp->io_out = ((0xfffeU & (IData)(vlTOPp->io_out)) 
                      | (IData)(vlTOPp->user_proj_example__DOT__pwm_signal));
}

VL_INLINE_OPT void Vuser_proj_example::_sequent__TOP__2(Vuser_proj_example__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuser_proj_example::_sequent__TOP__2\n"); );
    Vuser_proj_example* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Variables
    CData/*7:0*/ __Vdly__user_proj_example__DOT__pwm_inst__DOT__counter;
    // Body
    __Vdly__user_proj_example__DOT__pwm_inst__DOT__counter 
        = vlTOPp->user_proj_example__DOT__pwm_inst__DOT__counter;
    if (vlTOPp->wb_rst_i) {
        __Vdly__user_proj_example__DOT__pwm_inst__DOT__counter = 0U;
        vlTOPp->user_proj_example__DOT__pwm_signal = 0U;
    } else {
        __Vdly__user_proj_example__DOT__pwm_inst__DOT__counter 
            = (0xffU & ((IData)(1U) + (IData)(vlTOPp->user_proj_example__DOT__pwm_inst__DOT__counter)));
        vlTOPp->user_proj_example__DOT__pwm_signal 
            = ((IData)(vlTOPp->user_proj_example__DOT__pwm_inst__DOT__counter) 
               < (0xffU & (IData)(vlTOPp->io_in)));
    }
    vlTOPp->user_proj_example__DOT__pwm_inst__DOT__counter 
        = __Vdly__user_proj_example__DOT__pwm_inst__DOT__counter;
    vlTOPp->io_out = ((0xfffeU & (IData)(vlTOPp->io_out)) 
                      | (IData)(vlTOPp->user_proj_example__DOT__pwm_signal));
}

void Vuser_proj_example::_eval(Vuser_proj_example__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuser_proj_example::_eval\n"); );
    Vuser_proj_example* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    if ((((IData)(vlTOPp->wb_clk_i) & (~ (IData)(vlTOPp->__Vclklast__TOP__wb_clk_i))) 
         | ((IData)(vlTOPp->wb_rst_i) & (~ (IData)(vlTOPp->__Vclklast__TOP__wb_rst_i))))) {
        vlTOPp->_sequent__TOP__2(vlSymsp);
        vlTOPp->__Vm_traceActivity = (2U | vlTOPp->__Vm_traceActivity);
    }
    // Final
    vlTOPp->__Vclklast__TOP__wb_clk_i = vlTOPp->wb_clk_i;
    vlTOPp->__Vclklast__TOP__wb_rst_i = vlTOPp->wb_rst_i;
}

void Vuser_proj_example::_eval_initial(Vuser_proj_example__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuser_proj_example::_eval_initial\n"); );
    Vuser_proj_example* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    vlTOPp->__Vclklast__TOP__wb_clk_i = vlTOPp->wb_clk_i;
    vlTOPp->__Vclklast__TOP__wb_rst_i = vlTOPp->wb_rst_i;
}

void Vuser_proj_example::final() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuser_proj_example::final\n"); );
    // Variables
    Vuser_proj_example__Syms* __restrict vlSymsp = this->__VlSymsp;
    Vuser_proj_example* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
}

void Vuser_proj_example::_eval_settle(Vuser_proj_example__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuser_proj_example::_eval_settle\n"); );
    Vuser_proj_example* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    vlTOPp->_settle__TOP__1(vlSymsp);
}

VL_INLINE_OPT QData Vuser_proj_example::_change_request(Vuser_proj_example__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuser_proj_example::_change_request\n"); );
    Vuser_proj_example* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    // Change detection
    QData __req = false;  // Logically a bool
    return __req;
}

#ifdef VL_DEBUG
void Vuser_proj_example::_eval_debug_assertions() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuser_proj_example::_eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((wb_clk_i & 0xfeU))) {
        Verilated::overWidthError("wb_clk_i");}
    if (VL_UNLIKELY((wb_rst_i & 0xfeU))) {
        Verilated::overWidthError("wb_rst_i");}
}
#endif  // VL_DEBUG

void Vuser_proj_example::_ctor_var_reset() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vuser_proj_example::_ctor_var_reset\n"); );
    // Body
    wb_clk_i = VL_RAND_RESET_I(1);
    wb_rst_i = VL_RAND_RESET_I(1);
    io_in = VL_RAND_RESET_I(16);
    io_out = VL_RAND_RESET_I(16);
    user_proj_example__DOT__pwm_signal = VL_RAND_RESET_I(1);
    user_proj_example__DOT__pwm_inst__DOT__counter = VL_RAND_RESET_I(8);
    __Vm_traceActivity = 0;
}
