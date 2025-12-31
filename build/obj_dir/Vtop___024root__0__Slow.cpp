// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__rst_n__0 = vlSelfRef.rst_n;
}

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtop___024root___eval_final(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_final\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop___024root___eval_phase__stl(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_settle(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_settle\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/home/wang/E5/ysyx-workbench/nvboard/sCPU/vsrc/top.v", 1, "", "Settle region did not converge after 100 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
    } while (Vtop___024root___eval_phase__stl(vlSelf));
}

VL_ATTR_COLD void Vtop___024root___eval_triggers__stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers__stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered
                                      [0U]) | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
    vlSelfRef.__VstlFirstIteration = 0U;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
}

VL_ATTR_COLD bool Vtop___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtop___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtop___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__stl\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

extern const VlUnpacked<CData/*7:0*/, 8> Vtop__ConstPool__TABLE_h0baa3227_0;

VL_ATTR_COLD void Vtop___024root___stl_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___stl_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ top__DOT__rs2_data;
    top__DOT__rs2_data = 0;
    CData/*2:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    vlSelfRef.reg1 = vlSelfRef.top__DOT__u_reg__DOT__regs
        [1U];
    vlSelfRef.reg2 = vlSelfRef.top__DOT__u_reg__DOT__regs
        [2U];
    vlSelfRef.reg3 = vlSelfRef.top__DOT__u_reg__DOT__regs
        [3U];
    vlSelfRef.reg0 = vlSelfRef.top__DOT__u_reg__DOT__regs
        [0U];
    __Vtableidx1 = vlSelfRef.top__DOT__u_ifu__DOT__mid_addr;
    vlSelfRef.top__DOT__inst = Vtop__ConstPool__TABLE_h0baa3227_0
        [__Vtableidx1];
    vlSelfRef.top__DOT__write_en = 0U;
    vlSelfRef.top__DOT__add_sig = 0U;
    if ((0U == (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                      >> 6U)))) {
        vlSelfRef.top__DOT__write_en = 1U;
        vlSelfRef.top__DOT__add_sig = 1U;
    } else {
        if ((2U == (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                          >> 6U)))) {
            vlSelfRef.top__DOT__write_en = 1U;
        } else if ((3U != (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                                 >> 6U)))) {
            vlSelfRef.top__DOT__write_en = 0U;
        }
        if ((2U != (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                          >> 6U)))) {
            if ((3U != (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                              >> 6U)))) {
                vlSelfRef.top__DOT__add_sig = 0U;
            }
        }
    }
    vlSelfRef.top__DOT__li_sig = 0U;
    top__DOT__rs2_data = vlSelfRef.top__DOT__u_reg__DOT__regs
        [(3U & (IData)(vlSelfRef.top__DOT__inst))];
    vlSelfRef.top__DOT__bne_sig = 0U;
    if ((0U != (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                      >> 6U)))) {
        if ((2U == (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                          >> 6U)))) {
            vlSelfRef.top__DOT__li_sig = 1U;
        } else if ((3U != (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                                 >> 6U)))) {
            vlSelfRef.top__DOT__li_sig = 0U;
        }
        if ((2U != (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                          >> 6U)))) {
            if ((3U == (3U & ((IData)(vlSelfRef.top__DOT__inst) 
                              >> 6U)))) {
                if (((IData)(top__DOT__rs2_data) != (IData)(vlSelfRef.reg0))) {
                    vlSelfRef.top__DOT__bne_sig = 1U;
                }
            } else {
                vlSelfRef.top__DOT__bne_sig = 0U;
            }
        }
    }
    vlSelfRef.top__DOT__wr_data = (0x000000ffU & ((IData)(vlSelfRef.top__DOT__add_sig)
                                                   ? 
                                                  (vlSelfRef.top__DOT__u_reg__DOT__regs
                                                   [
                                                   (3U 
                                                    & ((IData)(vlSelfRef.top__DOT__inst) 
                                                       >> 2U))] 
                                                   + (IData)(top__DOT__rs2_data))
                                                   : 
                                                  ((IData)(vlSelfRef.top__DOT__li_sig)
                                                    ? 
                                                   (0x0000000fU 
                                                    & (IData)(vlSelfRef.top__DOT__inst))
                                                    : 0U)));
}

VL_ATTR_COLD void Vtop___024root___eval_stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        Vtop___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD bool Vtop___024root___eval_phase__stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtop___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = Vtop___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        Vtop___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool Vtop___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtop___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge rst_n)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ctor_var_reset\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->clk = 0;
    vlSelf->rst_n = 0;
    vlSelf->reg0 = 0;
    vlSelf->reg1 = 0;
    vlSelf->reg2 = 0;
    vlSelf->reg3 = 0;
    vlSelf->top__DOT__bne_sig = 0;
    vlSelf->top__DOT__inst = 0;
    vlSelf->top__DOT__add_sig = 0;
    vlSelf->top__DOT__li_sig = 0;
    vlSelf->top__DOT__write_en = 0;
    vlSelf->top__DOT__wr_data = 0;
    vlSelf->top__DOT__u_ifu__DOT__mid_addr = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->top__DOT__u_reg__DOT__regs[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__rst_n__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
}
