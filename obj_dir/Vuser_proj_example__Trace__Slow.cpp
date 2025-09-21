// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vuser_proj_example__Syms.h"


//======================

void Vuser_proj_example::trace(VerilatedVcdC* tfp, int, int) {
    tfp->spTrace()->addCallback(&Vuser_proj_example::traceInit, &Vuser_proj_example::traceFull, &Vuser_proj_example::traceChg, this);
}
void Vuser_proj_example::traceInit(VerilatedVcd* vcdp, void* userthis, uint32_t code) {
    // Callback from vcd->open()
    Vuser_proj_example* t = (Vuser_proj_example*)userthis;
    Vuser_proj_example__Syms* __restrict vlSymsp = t->__VlSymsp;  // Setup global symbol table
    if (!Verilated::calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
                        "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vcdp->scopeEscape(' ');
    t->traceInitThis(vlSymsp, vcdp, code);
    vcdp->scopeEscape('.');
}
void Vuser_proj_example::traceFull(VerilatedVcd* vcdp, void* userthis, uint32_t code) {
    // Callback from vcd->dump()
    Vuser_proj_example* t = (Vuser_proj_example*)userthis;
    Vuser_proj_example__Syms* __restrict vlSymsp = t->__VlSymsp;  // Setup global symbol table
    t->traceFullThis(vlSymsp, vcdp, code);
}

//======================


void Vuser_proj_example::traceInitThis(Vuser_proj_example__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code) {
    Vuser_proj_example* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    int c = code;
    if (0 && vcdp && c) {}  // Prevent unused
    vcdp->module(vlSymsp->name());  // Setup signal names
    // Body
    {
        vlTOPp->traceInitThis__1(vlSymsp, vcdp, code);
    }
}

void Vuser_proj_example::traceFullThis(Vuser_proj_example__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code) {
    Vuser_proj_example* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    int c = code;
    if (0 && vcdp && c) {}  // Prevent unused
    // Body
    {
        vlTOPp->traceFullThis__1(vlSymsp, vcdp, code);
    }
    // Final
    vlTOPp->__Vm_traceActivity = 0U;
}

void Vuser_proj_example::traceInitThis__1(Vuser_proj_example__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code) {
    Vuser_proj_example* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    int c = code;
    if (0 && vcdp && c) {}  // Prevent unused
    // Body
    {
        vcdp->declBit(c+17,"wb_clk_i", false,-1);
        vcdp->declBit(c+25,"wb_rst_i", false,-1);
        vcdp->declBus(c+33,"io_in", false,-1, 15,0);
        vcdp->declBus(c+41,"io_out", false,-1, 15,0);
        vcdp->declBus(c+57,"user_proj_example BITS", false,-1, 31,0);
        vcdp->declBit(c+17,"user_proj_example wb_clk_i", false,-1);
        vcdp->declBit(c+25,"user_proj_example wb_rst_i", false,-1);
        vcdp->declBus(c+33,"user_proj_example io_in", false,-1, 15,0);
        vcdp->declBus(c+41,"user_proj_example io_out", false,-1, 15,0);
        vcdp->declBit(c+17,"user_proj_example clk", false,-1);
        vcdp->declBit(c+25,"user_proj_example rst", false,-1);
        vcdp->declBus(c+49,"user_proj_example duty", false,-1, 7,0);
        vcdp->declBit(c+1,"user_proj_example pwm_signal", false,-1);
        vcdp->declBus(c+65,"user_proj_example pwm_inst BITS", false,-1, 31,0);
        vcdp->declBit(c+17,"user_proj_example pwm_inst clk", false,-1);
        vcdp->declBit(c+25,"user_proj_example pwm_inst rst", false,-1);
        vcdp->declBus(c+49,"user_proj_example pwm_inst duty_cycle", false,-1, 7,0);
        vcdp->declBit(c+1,"user_proj_example pwm_inst pwm_out", false,-1);
        vcdp->declBus(c+9,"user_proj_example pwm_inst counter", false,-1, 7,0);
    }
}

void Vuser_proj_example::traceFullThis__1(Vuser_proj_example__Syms* __restrict vlSymsp, VerilatedVcd* vcdp, uint32_t code) {
    Vuser_proj_example* __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    int c = code;
    if (0 && vcdp && c) {}  // Prevent unused
    // Body
    {
        vcdp->fullBit(c+1,(vlTOPp->user_proj_example__DOT__pwm_signal));
        vcdp->fullBus(c+9,(vlTOPp->user_proj_example__DOT__pwm_inst__DOT__counter),8);
        vcdp->fullBit(c+17,(vlTOPp->wb_clk_i));
        vcdp->fullBit(c+25,(vlTOPp->wb_rst_i));
        vcdp->fullBus(c+33,(vlTOPp->io_in),16);
        vcdp->fullBus(c+41,(vlTOPp->io_out),16);
        vcdp->fullBus(c+49,((0xffU & (IData)(vlTOPp->io_in))),8);
        vcdp->fullBus(c+57,(0x10U),32);
        vcdp->fullBus(c+65,(8U),32);
    }
}
