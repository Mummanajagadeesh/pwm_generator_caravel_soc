// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vuser_proj_example__Syms.h"


//======================

void Vuser_proj_example::traceChg(VerilatedVcd* vcdp, void* userthis, uint32_t code) {
    // Callback from vcd->dump()
    Vuser_proj_example* t = (Vuser_proj_example*)userthis;
    Vuser_proj_example__Syms* __restrict vlSymsp = t->__VlSymsp;  // Setup global symbol table
    if (vlSymsp->getClearActivity()) {
        t->traceChgThis(vlSymsp, vcdp, code);
    }
}

//======================


void Vuser_proj_example::traceChgThis(Vuser_proj_example__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code) {
    Vuser_proj_example* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    int c = code;
    if (0 && vcdp && c) {}  // Prevent unused
    // Body
    {
        if (VL_UNLIKELY((2U & vlTOPp->__Vm_traceActivity))) {
            vlTOPp->traceChgThis__2(vlSymsp, vcdp, code);
        }
        vlTOPp->traceChgThis__3(vlSymsp, vcdp, code);
    }
    // Final
    vlTOPp->__Vm_traceActivity = 0U;
}

void Vuser_proj_example::traceChgThis__2(Vuser_proj_example__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code) {
    Vuser_proj_example* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    int c = code;
    if (0 && vcdp && c) {}  // Prevent unused
    // Body
    {
        vcdp->chgBit(c+1,(vlTOPp->user_proj_example__DOT__pwm_signal));
        vcdp->chgBus(c+9,(vlTOPp->user_proj_example__DOT__pwm_inst__DOT__counter),8);
    }
}

void Vuser_proj_example::traceChgThis__3(Vuser_proj_example__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code) {
    Vuser_proj_example* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    int c = code;
    if (0 && vcdp && c) {}  // Prevent unused
    // Body
    {
        vcdp->chgBit(c+17,(vlTOPp->wb_clk_i));
        vcdp->chgBit(c+25,(vlTOPp->wb_rst_i));
        vcdp->chgBus(c+33,(vlTOPp->io_in),16);
        vcdp->chgBus(c+41,(vlTOPp->io_out),16);
        vcdp->chgBus(c+49,((0xffU & (IData)(vlTOPp->io_in))),8);
    }
}
