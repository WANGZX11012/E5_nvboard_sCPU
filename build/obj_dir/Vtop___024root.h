// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst_n,0,0);
    VL_OUT8(reg0,7,0);
    VL_OUT8(reg1,7,0);
    VL_OUT8(reg2,7,0);
    VL_OUT8(reg3,7,0);
    CData/*0:0*/ top__DOT__bne_sig;
    CData/*7:0*/ top__DOT__inst;
    CData/*0:0*/ top__DOT__add_sig;
    CData/*0:0*/ top__DOT__li_sig;
    CData/*0:0*/ top__DOT__write_en;
    CData/*7:0*/ top__DOT__wr_data;
    CData/*2:0*/ top__DOT__u_ifu__DOT__mid_addr;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__rst_n__0;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*7:0*/, 4> top__DOT__u_reg__DOT__regs;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* v__name);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
