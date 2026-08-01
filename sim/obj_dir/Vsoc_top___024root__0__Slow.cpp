// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsoc_top.h for the primary calling header

#include "Vsoc_top__pch.h"

VL_ATTR_COLD void Vsoc_top___024root___eval_static(Vsoc_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___eval_static\n"); );
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__rst_n__0 = vlSelfRef.rst_n;
}

VL_ATTR_COLD void Vsoc_top___024root___eval_initial__TOP(Vsoc_top___024root* vlSelf);
VL_ATTR_COLD void Vsoc_top___024root____Vm_traceActivitySetAll(Vsoc_top___024root* vlSelf);

VL_ATTR_COLD void Vsoc_top___024root___eval_initial(Vsoc_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___eval_initial\n"); );
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vsoc_top___024root___eval_initial__TOP(vlSelf);
    Vsoc_top___024root____Vm_traceActivitySetAll(vlSelf);
}

VL_ATTR_COLD void Vsoc_top___024root___eval_initial__TOP(Vsoc_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___eval_initial__TOP\n"); );
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    std::string __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__hex_file;
    IData/*31:0*/ __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__unnamedblk1__DOT__i;
    __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__unnamedblk1__DOT__i = 0;
    IData/*31:0*/ __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__fd;
    __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__fd = 0;
    IData/*31:0*/ __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__code;
    __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__code = 0;
    IData/*31:0*/ __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__byte_addr;
    __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__byte_addr = 0;
    IData/*31:0*/ __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__word_index;
    __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__word_index = 0;
    IData/*31:0*/ __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__word_data;
    __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__word_data = 0;
    std::string __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__token;
    std::string __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__hex_file;
    IData/*31:0*/ __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__unnamedblk1__DOT__i;
    __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__unnamedblk1__DOT__i = 0;
    IData/*31:0*/ __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__fd;
    __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__fd = 0;
    IData/*31:0*/ __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__code;
    __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__code = 0;
    IData/*31:0*/ __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__byte_addr;
    __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__byte_addr = 0;
    IData/*31:0*/ __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__word_index;
    __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__word_index = 0;
    IData/*31:0*/ __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__word_data;
    __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__word_data = 0;
    std::string __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__token;
    // Body
    if (VL_VALUEPLUSARGS_INN(64, "ROM_FILE=%s"s, vlSelfRef.soc_top__DOT__u_rom__DOT__unnamedblk2__DOT__hex_file)) {
        __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__hex_file 
            = vlSelfRef.soc_top__DOT__u_rom__DOT__unnamedblk2__DOT__hex_file;
        __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__code = 0;
        __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__byte_addr = 0;
        __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__word_data = 0;
        __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__token.clear();
        __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__unnamedblk1__DOT__i = 0U;
        while (VL_GTS_III(32, 0x00000400U, __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__unnamedblk1__DOT__i)) {
            vlSelfRef.soc_top__DOT__u_rom__DOT__rom_mem[(0x000003ffU 
                                                         & __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__unnamedblk1__DOT__i)] = 0U;
            __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__unnamedblk1__DOT__i 
                = ((IData)(1U) + __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__unnamedblk1__DOT__i);
        }
        __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__fd 
            = VL_FOPEN_NN(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__hex_file
                          , "r"s);
        ;
        if (VL_UNLIKELY(((0U == __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__fd)))) {
            VL_WRITEF_NX("[ROM] ERROR: cannot open %@\n",0,
                         -1,&(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__hex_file));
            VL_FINISH_MT("src/mem/rom.sv", 33, "");
        }
        __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__word_index = 0U;
        while ((! (__Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__fd ? feof(VL_CVT_I_FP(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__fd)) : true))) {
            __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__code 
                = VL_FSCANF_INX(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__fd,"%s",0,
                                -1,&(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__token)) ;
            if ((1U == __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__code)) {
                if ((0x40U == VL_GETC_N(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__token,0U))) {
                    __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__code 
                        = VL_SSCANF_INNX(64,VL_SUBSTR_N(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__token,1U,
                                                        (VL_LEN_IN(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__token) 
                                                         - (IData)(1U))),"%x",0,
                                         32,&(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__byte_addr)) ;
                    __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__word_index 
                        = VL_SHIFTR_III(32,32,32, __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__byte_addr, 2U);
                } else {
                    __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__code 
                        = VL_SSCANF_INNX(64,__Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__token,"%x",0,
                                         32,&(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__word_data)) ;
                    if ((0x00000400U > __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__word_index)) {
                        vlSelfRef.soc_top__DOT__u_rom__DOT__rom_mem[(0x000003ffU 
                                                                     & __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__word_index)] 
                            = __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__word_data;
                    }
                    __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__word_index 
                        = ((IData)(1U) + __Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__word_index);
                }
            }
        }
        VL_FCLOSE_I(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__0__fd); } else {
        __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__hex_file = "tests/test1.hex"s;
        __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__code = 0;
        __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__byte_addr = 0;
        __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__word_data = 0;
        __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__token.clear();
        __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__unnamedblk1__DOT__i = 0U;
        while (VL_GTS_III(32, 0x00000400U, __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__unnamedblk1__DOT__i)) {
            vlSelfRef.soc_top__DOT__u_rom__DOT__rom_mem[(0x000003ffU 
                                                         & __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__unnamedblk1__DOT__i)] = 0U;
            __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__unnamedblk1__DOT__i 
                = ((IData)(1U) + __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__unnamedblk1__DOT__i);
        }
        __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__fd 
            = VL_FOPEN_NN("tests/test1.hex"s, "r"s);
        ;
        if (VL_UNLIKELY(((0U == __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__fd)))) {
            VL_WRITEF_NX("[ROM] ERROR: cannot open %@\n",0,
                         -1,&(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__hex_file));
            VL_FINISH_MT("src/mem/rom.sv", 33, "");
        }
        __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__word_index = 0U;
        while ((! (__Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__fd ? feof(VL_CVT_I_FP(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__fd)) : true))) {
            __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__code 
                = VL_FSCANF_INX(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__fd,"%s",0,
                                -1,&(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__token)) ;
            if ((1U == __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__code)) {
                if ((0x40U == VL_GETC_N(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__token,0U))) {
                    __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__code 
                        = VL_SSCANF_INNX(64,VL_SUBSTR_N(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__token,1U,
                                                        (VL_LEN_IN(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__token) 
                                                         - (IData)(1U))),"%x",0,
                                         32,&(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__byte_addr)) ;
                    __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__word_index 
                        = VL_SHIFTR_III(32,32,32, __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__byte_addr, 2U);
                } else {
                    __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__code 
                        = VL_SSCANF_INNX(64,__Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__token,"%x",0,
                                         32,&(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__word_data)) ;
                    if ((0x00000400U > __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__word_index)) {
                        vlSelfRef.soc_top__DOT__u_rom__DOT__rom_mem[(0x000003ffU 
                                                                     & __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__word_index)] 
                            = __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__word_data;
                    }
                    __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__word_index 
                        = ((IData)(1U) + __Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__word_index);
                }
            }
        }
        VL_FCLOSE_I(__Vtask_soc_top__DOT__u_rom__DOT__load_rom__1__fd); }
    vlSelfRef.soc_top__DOT__u_ram__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00000400U, vlSelfRef.soc_top__DOT__u_ram__DOT__unnamedblk1__DOT__i)) {
        vlSelfRef.soc_top__DOT__u_ram__DOT__ram_mem[(0x000003ffU 
                                                     & vlSelfRef.soc_top__DOT__u_ram__DOT__unnamedblk1__DOT__i)] = 0U;
        vlSelfRef.soc_top__DOT__u_ram__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelfRef.soc_top__DOT__u_ram__DOT__unnamedblk1__DOT__i);
    }
}

VL_ATTR_COLD void Vsoc_top___024root___eval_final(Vsoc_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___eval_final\n"); );
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsoc_top___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vsoc_top___024root___eval_phase__stl(Vsoc_top___024root* vlSelf);

VL_ATTR_COLD void Vsoc_top___024root___eval_settle(Vsoc_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___eval_settle\n"); );
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vsoc_top___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("src/soc_top.sv", 3, "", "Settle region did not converge after 100 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
    } while (Vsoc_top___024root___eval_phase__stl(vlSelf));
}

VL_ATTR_COLD void Vsoc_top___024root___eval_triggers__stl(Vsoc_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___eval_triggers__stl\n"); );
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered
                                      [0U]) | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
    vlSelfRef.__VstlFirstIteration = 0U;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vsoc_top___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
}

VL_ATTR_COLD bool Vsoc_top___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsoc_top___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vsoc_top___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vsoc_top___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vsoc_top___024root___stl_sequent__TOP__0(Vsoc_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___stl_sequent__TOP__0\n"); );
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT____VdfgRegularize_hd1e758aa_0_0;
    soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT____VdfgRegularize_hd1e758aa_0_0 = 0;
    // Body
    vlSelfRef.soc_top__DOT__u_core__DOT__ram_wmask = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__ram_wdata = 0U;
    if (vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_store_out) {
        if ((0U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_mem_size_out))) {
            vlSelfRef.soc_top__DOT__u_core__DOT__ram_wmask 
                = (0x0000000fU & ((IData)(1U) << (3U 
                                                  & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)));
            vlSelfRef.soc_top__DOT__u_core__DOT__ram_wdata 
                = VL_SHIFTL_III(32,32,32, (0x000000ffU 
                                           & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rs2_rdata_out), 
                                VL_SHIFTL_III(32,32,32, 
                                              (3U & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out), 3U));
        } else if ((1U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_mem_size_out))) {
            vlSelfRef.soc_top__DOT__u_core__DOT__ram_wmask 
                = (0x0000000fU & ((IData)(3U) << (2U 
                                                  & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)));
            vlSelfRef.soc_top__DOT__u_core__DOT__ram_wdata 
                = VL_SHIFTL_III(32,32,32, (0x0000ffffU 
                                           & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rs2_rdata_out), 
                                VL_SHIFTL_III(32,32,32, 
                                              (2U & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out), 3U));
        } else if ((2U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_mem_size_out))) {
            vlSelfRef.soc_top__DOT__u_core__DOT__ram_wmask 
                = (0x0000000fU & 0x0fU);
            vlSelfRef.soc_top__DOT__u_core__DOT__ram_wdata 
                = vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rs2_rdata_out;
        } else {
            vlSelfRef.soc_top__DOT__u_core__DOT__ram_wmask 
                = (0x0000000fU & 0U);
            vlSelfRef.soc_top__DOT__u_core__DOT__ram_wdata = 0U;
        }
    }
    vlSelfRef.soc_top__DOT__u_core__DOT__csr_we = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__csr_rdata 
        = ((((0x0300U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out)) 
             | (0x0305U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out))) 
            | (((0x0340U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out)) 
                | (0x0341U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out))) 
               | ((0x0342U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out)) 
                  | ((0x0343U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out)) 
                     | ((0x0b00U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out)) 
                        | (0x0b80U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out)))))))
            ? ((0x0300U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out))
                ? (0x00001800U | (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mpie) 
                                   << 7U) | ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mie) 
                                             << 3U)))
                : ((0x0305U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out))
                    ? vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mtvec
                    : ((0x0340U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out))
                        ? vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mscratch
                        : ((0x0341U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out))
                            ? vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mepc
                            : ((0x0342U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out))
                                ? vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mcause
                                : ((0x0343U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out))
                                    ? vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mtval
                                    : ((0x0b00U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out))
                                        ? (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mcycle)
                                        : (IData)((vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mcycle 
                                                   >> 0x00000020U)))))))))
            : 0U);
    vlSelfRef.soc_top__DOT__ram_sel = (IData)((0x00004000U 
                                               == (0xffffe000U 
                                                   & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)));
    vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__match 
        = (vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid
           [(0x0000003fU & (vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                            >> 2U))] & (vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_tag
                                        [(0x0000003fU 
                                          & (vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                                             >> 2U))] 
                                        == (0x00007fffU 
                                            & (vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                                               >> 8U))));
    soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT____VdfgRegularize_hd1e758aa_0_0 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_jal_out) 
           | (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_jalr_out));
    vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT____VdfgRegularize_hf3cef51a_0_0 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_out) 
           & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__if_id_valid_out) 
              & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_load_out) 
                 & (0U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rd_addr_out)))));
    vlSelfRef.soc_top__DOT__u_core__DOT__u_id__DOT__imm_i 
        = (((- (IData)((vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                        >> 0x0000001fU))) << 0x0000000cU) 
           | (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
              >> 0x00000014U));
    vlSelfRef.soc_top__DOT__u_core__DOT__is_forwarding_rs2 = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs2_sel = 0U;
    if (((((((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_valid_out) 
             & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_reg_we_out)) 
            & (~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_load_out))) 
           & (0U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rd_addr_out))) 
          & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_use_rs2_out)) 
         & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rd_addr_out) 
            == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs2_addr_out)))) {
        vlSelfRef.soc_top__DOT__u_core__DOT__is_forwarding_rs2 = 1U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs2_sel = 0U;
    } else if ((((((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_valid_out) 
                   & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_reg_we_out)) 
                  & (0U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_addr_out))) 
                 & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_use_rs2_out)) 
                & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_addr_out) 
                   == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs2_addr_out)))) {
        vlSelfRef.soc_top__DOT__u_core__DOT__is_forwarding_rs2 = 1U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs2_sel = 1U;
    }
    vlSelfRef.soc_top__DOT__u_core__DOT__is_forwarding_rs1 = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs1_sel = 0U;
    if (((((((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_valid_out) 
             & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_reg_we_out)) 
            & (~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_load_out))) 
           & (0U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rd_addr_out))) 
          & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_use_rs1_out)) 
         & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_rd_addr_out) 
            == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs1_addr_out)))) {
        vlSelfRef.soc_top__DOT__u_core__DOT__is_forwarding_rs1 = 1U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs1_sel = 0U;
    } else if ((((((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_valid_out) 
                   & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_reg_we_out)) 
                  & (0U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_addr_out))) 
                 & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_use_rs1_out)) 
                & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_addr_out) 
                   == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs1_addr_out)))) {
        vlSelfRef.soc_top__DOT__u_core__DOT__is_forwarding_rs1 = 1U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs1_sel = 1U;
    }
    vlSelfRef.soc_top__DOT__data_rdata = ((IData)(vlSelfRef.soc_top__DOT__ram_sel)
                                           ? vlSelfRef.soc_top__DOT__u_ram__DOT__ram_mem
                                          [(0x000003ffU 
                                            & VL_SHIFTL_III(10,10,32, 
                                                            (vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out 
                                                             >> 2U), 2U))]
                                           : ((0U == 
                                               (vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out 
                                                >> 0x0000000eU))
                                               ? vlSelfRef.soc_top__DOT__u_rom__DOT__rom_mem
                                              [(0x000003ffU 
                                                & (vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out 
                                                   >> 2U))]
                                               : 0U));
    vlSelfRef.soc_top__DOT__u_core__DOT__btb_pre_taken 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__match) 
           & (vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_is_ret
              [(0x0000003fU & (vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                               >> 2U))] | (vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter
                                           [(0x0000003fU 
                                             & (vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                                                >> 2U))] 
                                           >> 1U)));
    vlSelfRef.soc_top__DOT__u_core__DOT__btb_pre_is_ret 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__match) 
           & vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_is_ret
           [(0x0000003fU & (vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                            >> 2U))]);
    vlSelfRef.soc_top__DOT__u_core__DOT__exe_we_to_bpu 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_out) 
           & (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_branch_out) 
               | (IData)(soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT____VdfgRegularize_hd1e758aa_0_0)) 
              & ((~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_ecall_out)) 
                 & (~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_mret_out)))));
    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_branch_type = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_signed = 1U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_mem_size = 2U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_ecall = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_mret = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_csr = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_funct3 = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_addr = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_use_imm = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_zimm = 0U;
    if (vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_csr_out) {
        vlSelfRef.soc_top__DOT__u_core__DOT__csr_waddr 
            = vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_addr_out;
        vlSelfRef.soc_top__DOT__u_core__DOT__csr_we 
            = ((1U == (3U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_funct3_out))) 
               || ((2U == (3U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_funct3_out)))
                    ? ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_use_imm_out)
                        ? (0U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_zimm_out))
                        : (0U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs1_addr_out)))
                    : ((3U == (3U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_funct3_out))) 
                       && ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_use_imm_out)
                            ? (0U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_zimm_out))
                            : (0U != (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rs1_addr_out))))));
    } else {
        vlSelfRef.soc_top__DOT__u_core__DOT__csr_waddr = 0U;
    }
    if ((0x00000040U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
        if ((0x00000020U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
            if ((0x00000010U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                if ((8U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                } else if ((4U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                } else if ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    if ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_addr 
                            = (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                               >> 0x14U);
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_zimm 
                            = (0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                              >> 0x0fU));
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_funct3 
                            = (7U & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                     >> 0x0000000cU));
                        if ((0U == (7U & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                          >> 0x0000000cU)))) {
                            if ((0U == (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                        >> 0x14U))) {
                                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_ecall = 1U;
                                vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                            } else if ((0x0302U == 
                                        (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                         >> 0x14U))) {
                                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_mret = 1U;
                                vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                            }
                        } else {
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_csr = 1U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_csr_use_imm 
                                = (1U & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                         >> 0x0000000eU));
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 1U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 
                                = (1U & (~ (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                            >> 0x0000000eU)));
                        }
                    } else {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                    }
                } else {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                }
            } else if ((8U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                if ((4U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    if ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                        if ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 1U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 1U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 1U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                                = ((((0x00000ffeU & 
                                      ((- (IData)((vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                   >> 0x0000001fU))) 
                                       << 1U)) | (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                  >> 0x0000001fU)) 
                                    << 0x00000014U) 
                                   | ((((0x000001feU 
                                         & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                            >> 0x0000000bU)) 
                                        | (1U & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                 >> 0x00000014U))) 
                                       << 0x0000000bU) 
                                      | (0x000007feU 
                                         & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                            >> 0x00000014U))));
                        } else {
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                        }
                    } else {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                    }
                } else {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                }
            } else if ((4U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                if ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    if ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 1U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 1U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 1U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 1U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                            = vlSelfRef.soc_top__DOT__u_core__DOT__u_id__DOT__imm_i;
                    } else {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                    }
                } else {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                }
            } else if ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                if ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 1U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 1U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 1U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                        = (((- (IData)((vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                        >> 0x0000001fU))) 
                            << 0x0000000dU) | ((((2U 
                                                  & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                     >> 0x0000001eU)) 
                                                 | (1U 
                                                    & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                       >> 7U))) 
                                                << 0x0000000bU) 
                                               | ((0x000007e0U 
                                                   & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                      >> 0x00000014U)) 
                                                  | (0x0000001eU 
                                                     & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                        >> 7U)))));
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_branch_type 
                        = ((0x00004000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                            ? ((0x00002000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                ? ((0x00001000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                    ? 5U : 4U) : ((0x00001000U 
                                                   & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                                   ? 3U
                                                   : 2U))
                            : ((0x00002000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                ? 0U : ((0x00001000U 
                                         & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                         ? 1U : 0U)));
                } else {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                }
            } else {
                vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
            }
        } else {
            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
        }
    } else if ((0x00000020U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
        if ((0x00000010U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
            if ((8U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
            } else if ((4U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                if ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    if ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 1U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 1U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 1U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                            = (0xfffff000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out);
                    } else {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                    }
                } else {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                }
            } else if ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                if ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 1U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 1U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 1U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op 
                        = ((0x00004000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                            ? ((0x00002000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                ? ((0x00001000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                    ? 2U : 3U) : ((0x00001000U 
                                                   & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                                   ? 
                                                  ((0x40000000U 
                                                    & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x00002000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                ? ((0x00001000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                    ? 9U : 8U) : ((0x00001000U 
                                                   & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                                   ? 5U
                                                   : 
                                                  ((0x40000000U 
                                                    & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                                    ? 1U
                                                    : 0U))));
                } else {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                }
            } else {
                vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
            }
        } else if ((8U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
        } else if ((4U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
        } else if ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
            if ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 1U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 1U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 1U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 1U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                    = (((- (IData)((vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                    >> 0x0000001fU))) 
                        << 0x0000000cU) | ((0x00000fe0U 
                                            & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                               >> 0x00000014U)) 
                                           | (0x0000001fU 
                                              & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                 >> 7U))));
                vlSelfRef.soc_top__DOT__u_core__DOT__id_mem_size 
                    = ((0U == (7U & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                     >> 0x0000000cU)))
                        ? 0U : ((1U == (7U & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                              >> 0x0000000cU)))
                                 ? 1U : 2U));
                if ((1U & (~ VL_ONEHOT_I((((2U == (7U 
                                                   & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                      >> 0x0000000cU))) 
                                           << 2U) | 
                                          (((1U == 
                                             (7U & 
                                              (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                               >> 0x0000000cU))) 
                                            << 1U) 
                                           | (0U == 
                                              (7U & 
                                               (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                >> 0x0000000cU))))))))) {
                    if ((0U != (((2U == (7U & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                               >> 0x0000000cU))) 
                                 << 2U) | (((1U == 
                                             (7U & 
                                              (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                               >> 0x0000000cU))) 
                                            << 1U) 
                                           | (0U == 
                                              (7U & 
                                               (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                >> 0x0000000cU))))))) {
                        if (VL_UNLIKELY((vlSymsp->_vm_contextp__->assertOn()))) {
                            VL_WRITEF_NX("[%0t] %%Error: id.sv:189: Assertion failed in %Nsoc_top.u_core.u_id: unique case, but multiple matches found for '3'h%x'\n",0,
                                         64,VL_TIME_UNITED_Q(1),
                                         -12,vlSymsp->name(),
                                         3,(7U & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                                  >> 0x0000000cU)));
                            VL_STOP_MT("src/core/id.sv", 189, "");
                        }
                    }
                }
            } else {
                vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
            }
        } else {
            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
        }
    } else if ((0x00000010U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
        if ((8U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
        } else if ((4U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
            if ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                if ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 1U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 1U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 1U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                        = (0xfffff000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out);
                } else {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
                }
            } else {
                vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
            }
        } else if ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
            if ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 1U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 1U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 1U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                if ((0x00004000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    if ((0x00002000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                        if ((0x00001000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 2U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                                = vlSelfRef.soc_top__DOT__u_core__DOT__u_id__DOT__imm_i;
                        } else {
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 3U;
                            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                                = vlSelfRef.soc_top__DOT__u_core__DOT__u_id__DOT__imm_i;
                        }
                    } else if ((0x00001000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op 
                            = ((0x40000000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)
                                ? 7U : 6U);
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                            = (0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                              >> 0x00000014U));
                    } else {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 4U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                            = vlSelfRef.soc_top__DOT__u_core__DOT__u_id__DOT__imm_i;
                    }
                } else if ((0x00002000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    if ((0x00001000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 9U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                            = vlSelfRef.soc_top__DOT__u_core__DOT__u_id__DOT__imm_i;
                    } else {
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 8U;
                        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                            = vlSelfRef.soc_top__DOT__u_core__DOT__u_id__DOT__imm_i;
                    }
                } else if ((0x00001000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 5U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                        = (0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                          >> 0x00000014U));
                } else {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                        = vlSelfRef.soc_top__DOT__u_core__DOT__u_id__DOT__imm_i;
                }
            } else {
                vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
            }
        } else {
            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
        }
    } else if ((8U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
    } else if ((4U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
    } else if ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
        if ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 1U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 1U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 1U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 1U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm 
                = vlSelfRef.soc_top__DOT__u_core__DOT__u_id__DOT__imm_i;
            if ((0x00004000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                if ((0x00002000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_mem_size = 2U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_signed = 1U;
                } else if ((0x00001000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_mem_size = 1U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_signed = 0U;
                } else {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_mem_size = 0U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_signed = 0U;
                }
            } else if ((0x00002000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                if ((0x00001000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_mem_size = 2U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_signed = 1U;
                } else {
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_mem_size = 2U;
                    vlSelfRef.soc_top__DOT__u_core__DOT__id_is_signed = 1U;
                }
            } else if ((0x00001000U & vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out)) {
                vlSelfRef.soc_top__DOT__u_core__DOT__id_mem_size = 1U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_signed = 1U;
            } else {
                vlSelfRef.soc_top__DOT__u_core__DOT__id_mem_size = 0U;
                vlSelfRef.soc_top__DOT__u_core__DOT__id_is_signed = 1U;
            }
        } else {
            vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
            vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
        }
    } else {
        vlSelfRef.soc_top__DOT__u_core__DOT__id_imm = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_op = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_alu_src = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1 = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2 = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_branch = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jal = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_jalr = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_load = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_store = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_lui = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_is_auipc = 0U;
        vlSelfRef.soc_top__DOT__u_core__DOT__id_reg_we = 0U;
    }
    vlSelfRef.soc_top__DOT__u_core__DOT__ex_rs2_rdata_out 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_use_rs2_out)
            ? ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__is_forwarding_rs2)
                ? ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs2_sel)
                    ? vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_wdata_out
                    : vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)
                : vlSelfRef.soc_top__DOT__u_core__DOT__rs2_rdata)
            : 0U);
    vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_use_rs1_out)
            ? ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__is_forwarding_rs1)
                ? ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs1_sel)
                    ? vlSelfRef.soc_top__DOT__u_core__DOT__mem_wb_rd_wdata_out
                    : vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)
                : vlSelfRef.soc_top__DOT__u_core__DOT__rs1_rdata)
            : 0U);
    vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__load_result = 0U;
    if (vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_load_out) {
        if ((0U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_mem_size_out))) {
            vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk1__DOT__byte_data 
                = (0x000000ffU & ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)
                                   ? ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)
                                       ? (vlSelfRef.soc_top__DOT__data_rdata 
                                          >> 0x18U)
                                       : (vlSelfRef.soc_top__DOT__data_rdata 
                                          >> 0x10U))
                                   : ((1U & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)
                                       ? (vlSelfRef.soc_top__DOT__data_rdata 
                                          >> 8U) : vlSelfRef.soc_top__DOT__data_rdata)));
            vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__load_result 
                = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_signed_out)
                    ? (((- (IData)((1U & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk1__DOT__byte_data) 
                                          >> 7U)))) 
                        << 8U) | (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk1__DOT__byte_data))
                    : (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk1__DOT__byte_data));
        } else if ((1U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_mem_size_out))) {
            vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk2__DOT__half_data 
                = (0x0000ffffU & ((2U & vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_result_out)
                                   ? (vlSelfRef.soc_top__DOT__data_rdata 
                                      >> 0x10U) : vlSelfRef.soc_top__DOT__data_rdata));
            vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__load_result 
                = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_is_signed_out)
                    ? (((- (IData)((1U & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk2__DOT__half_data) 
                                          >> 0x0fU)))) 
                        << 0x00000010U) | (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk2__DOT__half_data))
                    : (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk2__DOT__half_data));
        } else {
            vlSelfRef.soc_top__DOT__u_core__DOT__u_mem__DOT__load_result 
                = ((2U == (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__ex_mem_mem_size_out))
                    ? vlSelfRef.soc_top__DOT__data_rdata
                    : 0U);
        }
    }
    vlSelfRef.soc_top__DOT__u_core__DOT__btb_pre_target 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__btb_pre_is_ret)
            ? vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack
           [(7U & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_ptr) 
                   - (IData)(1U)))] : vlSelfRef.soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_target
           [(0x0000003fU & (vlSelfRef.soc_top__DOT__u_core__DOT__pc_instr_addr_out 
                            >> 2U))]);
    vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__load_use_stall 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT____VdfgRegularize_hf3cef51a_0_0) 
           & (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs1) 
               & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rd_addr_out) 
                  == (0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                     >> 0x0000000fU)))) 
              | ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_use_rs2) 
                 & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_rd_addr_out) 
                    == (0x0000001fU & (vlSelfRef.soc_top__DOT__u_core__DOT__if_id_instr_out 
                                       >> 0x00000014U))))));
    if (soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT____VdfgRegularize_hd1e758aa_0_0) {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b = 4U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
            = vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_instr_addr_out;
    } else {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b 
            = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_alu_src_out)
                ? vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_imm_out
                : vlSelfRef.soc_top__DOT__u_core__DOT__ex_rs2_rdata_out);
        vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a 
            = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_lui_out)
                ? 0U : ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_auipc_out)
                         ? vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_instr_addr_out
                         : vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata));
    }
    vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__csr_src 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_use_imm_out)
            ? (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_zimm_out)
            : vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata);
    vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__branch_taken 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_branch_out) 
           & ((4U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_branch_type_out))
               ? ((~ ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_branch_type_out) 
                      >> 1U)) & ((1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_branch_type_out))
                                  ? (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata 
                                     >= vlSelfRef.soc_top__DOT__u_core__DOT__ex_rs2_rdata_out)
                                  : (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata 
                                     < vlSelfRef.soc_top__DOT__u_core__DOT__ex_rs2_rdata_out)))
               : ((2U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_branch_type_out))
                   ? ((1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_branch_type_out))
                       ? VL_GTES_III(32, vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata, vlSelfRef.soc_top__DOT__u_core__DOT__ex_rs2_rdata_out)
                       : VL_LTS_III(32, vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata, vlSelfRef.soc_top__DOT__u_core__DOT__ex_rs2_rdata_out))
                   : ((1U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_branch_type_out))
                       ? (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata 
                          != vlSelfRef.soc_top__DOT__u_core__DOT__ex_rs2_rdata_out)
                       : (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata 
                          == vlSelfRef.soc_top__DOT__u_core__DOT__ex_rs2_rdata_out)))));
    vlSelfRef.soc_top__DOT__u_core__DOT__csr_wdata = 0U;
    if (vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_csr_out) {
        vlSelfRef.soc_top__DOT__u_core__DOT__csr_wdata 
            = ((1U == (3U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_funct3_out)))
                ? vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__csr_src
                : ((2U == (3U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_funct3_out)))
                    ? (vlSelfRef.soc_top__DOT__u_core__DOT__csr_rdata 
                       | vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__csr_src)
                    : ((3U == (3U & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_csr_funct3_out)))
                        ? (vlSelfRef.soc_top__DOT__u_core__DOT__csr_rdata 
                           & (~ vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__csr_src))
                        : 0U)));
    }
    vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_en = 0U;
    vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_addr = 0U;
    if (vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_jal_out) {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_en = 1U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_addr 
            = (vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_instr_addr_out 
               + vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_imm_out);
    } else if (vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_jalr_out) {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_en = 1U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_addr 
            = (0xfffffffeU & (vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata 
                              + vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_imm_out));
    } else if (((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_branch_out) 
                & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__branch_taken))) {
        vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_en = 1U;
        vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_addr 
            = (vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_instr_addr_out 
               + vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_imm_out);
    }
    vlSelfRef.soc_top__DOT__u_core__DOT__jump_en = 
        ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_ecall_out) 
         | ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_mret_out) 
            | (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_en)));
    vlSelfRef.soc_top__DOT__u_core__DOT__jump_addr 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_ecall_out)
            ? vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mtvec
            : ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_mret_out)
                ? vlSelfRef.soc_top__DOT__u_core__DOT__u_csr__DOT__mepc
                : vlSelfRef.soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_addr));
    vlSelfRef.soc_top__DOT__u_core__DOT__resolve_pc 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__jump_en)
            ? vlSelfRef.soc_top__DOT__u_core__DOT__jump_addr
            : ((IData)(4U) + vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_instr_addr_out));
    vlSelfRef.soc_top__DOT__u_core__DOT__mispredict 
        = ((~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_ecall_out)) 
           & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_out) 
              & ((~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_mret_out)) 
                 & (((~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_predicted_taken_out)) 
                     & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__jump_en)) 
                    | ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_predicted_taken_out) 
                       & ((~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__jump_en)) 
                          | ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__jump_en) 
                             & (vlSelfRef.soc_top__DOT__u_core__DOT__jump_addr 
                                != vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_predicted_target_out))))))));
    vlSelfRef.soc_top__DOT__u_core__DOT__pc_redirect_en 
        = ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__mispredict) 
           | ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_out) 
              & ((IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_ecall_out) 
                 | (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_is_mret_out))));
    vlSelfRef.soc_top__DOT__u_core__DOT__stall_from_hazard = 0U;
    if ((1U & (~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__pc_redirect_en)))) {
        if (vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__load_use_stall) {
            vlSelfRef.soc_top__DOT__u_core__DOT__stall_from_hazard = 1U;
        }
    }
    vlSelfRef.soc_top__DOT__u_core__DOT____VdfgRegularize_hbfa0e40b_0_0 
        = ((~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__pc_redirect_en)) 
           & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__if_id_valid_out));
    vlSelfRef.soc_top__DOT__u_core__DOT__flush_id_ex = 0U;
    if (vlSelfRef.soc_top__DOT__u_core__DOT__pc_redirect_en) {
        vlSelfRef.soc_top__DOT__u_core__DOT__flush_id_ex = 1U;
    } else if (vlSelfRef.soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__load_use_stall) {
        vlSelfRef.soc_top__DOT__u_core__DOT__flush_id_ex = 1U;
    }
    vlSelfRef.soc_top__DOT__u_core__DOT__id_ex_valid_in 
        = ((~ (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__flush_id_ex)) 
           & (IData)(vlSelfRef.soc_top__DOT__u_core__DOT__if_id_valid_out));
}

VL_ATTR_COLD void Vsoc_top___024root___eval_stl(Vsoc_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___eval_stl\n"); );
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        Vsoc_top___024root___stl_sequent__TOP__0(vlSelf);
        Vsoc_top___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

VL_ATTR_COLD bool Vsoc_top___024root___eval_phase__stl(Vsoc_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___eval_phase__stl\n"); );
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    Vsoc_top___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = Vsoc_top___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        Vsoc_top___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool Vsoc_top___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsoc_top___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vsoc_top___024root___trigger_anySet__act(triggers))))) {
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

VL_ATTR_COLD void Vsoc_top___024root____Vm_traceActivitySetAll(Vsoc_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root____Vm_traceActivitySetAll\n"); );
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
}

VL_ATTR_COLD void Vsoc_top___024root___ctor_var_reset(Vsoc_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsoc_top___024root___ctor_var_reset\n"); );
    Vsoc_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16707436170211756652ull);
    vlSelf->rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1638864771569018232ull);
    vlSelf->soc_top__DOT__data_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4843774944515743736ull);
    vlSelf->soc_top__DOT__ram_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6460147242107857811ull);
    vlSelf->soc_top__DOT__u_core__DOT__jump_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12147053072391370067ull);
    vlSelf->soc_top__DOT__u_core__DOT__jump_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 103258991994759165ull);
    vlSelf->soc_top__DOT__u_core__DOT__pc_instr_addr_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17958570431255924270ull);
    vlSelf->soc_top__DOT__u_core__DOT__btb_pre_taken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18257184535616314738ull);
    vlSelf->soc_top__DOT__u_core__DOT__btb_pre_target = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13783246262443915556ull);
    vlSelf->soc_top__DOT__u_core__DOT__btb_pre_is_ret = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12800495335629678338ull);
    vlSelf->soc_top__DOT__u_core__DOT__mispredict = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16103674345054767241ull);
    vlSelf->soc_top__DOT__u_core__DOT__pc_redirect_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 754879050030293070ull);
    vlSelf->soc_top__DOT__u_core__DOT__exe_we_to_bpu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9141604148203901135ull);
    vlSelf->soc_top__DOT__u_core__DOT__resolve_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12212481329827689332ull);
    vlSelf->soc_top__DOT__u_core__DOT__if_id_valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11148540259723883578ull);
    vlSelf->soc_top__DOT__u_core__DOT__if_id_instr_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16016263622339728830ull);
    vlSelf->soc_top__DOT__u_core__DOT__if_id_instr_addr_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4095441881170220932ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_alu_op = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7760352982591441134ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_alu_src = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1975979512505092722ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_use_rs1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5345044181343994378ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_use_rs2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18277470756712105954ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_is_branch = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18390425428578754283ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_is_jal = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2957207195580968532ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_is_jalr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3425699160006254111ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_branch_type = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 11185381363372163876ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_is_load = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11421222558825531067ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_is_store = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6913263257448325852ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_is_signed = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1733271637826276783ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_mem_size = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 5254085121878763684ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_is_lui = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13742212875741517838ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_is_auipc = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6212308827346634093ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_reg_we = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6112692134007842908ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17592683024947517460ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_is_ecall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10337110898747410757ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_is_mret = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18087455269525650172ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_is_csr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8671853907170017650ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_csr_funct3 = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7380385691241028826ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_csr_addr = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 5333954426397409422ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_csr_use_imm = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10228830930830308889ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_csr_zimm = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 188304794392794068ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_valid_in = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 554996917239338892ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15455392392001438744ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_instr_addr_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8866329742759006673ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_rs1_addr_out = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9637059890319376750ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_rs2_addr_out = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 6623925355653533274ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_alu_op_out = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6324331024523527898ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_alu_src_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13415853518798818391ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_use_rs1_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15027596454834509007ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_use_rs2_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14105209211499668547ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_is_branch_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10939367727453606721ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_is_jal_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15422529867036105222ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_is_jalr_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1164395174150245416ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_branch_type_out = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 13932403175297956216ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_is_load_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6515527333440030495ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_is_store_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6046890398679003642ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_is_signed_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13102775685399175674ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_mem_size_out = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 10398113434456653106ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_is_lui_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4127911301021015026ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_is_auipc_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6989834393777846651ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_reg_we_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1754490467973745558ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_rd_addr_out = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4039166188096905596ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_imm_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9979217819528095678ull);
    vlSelf->soc_top__DOT__u_core__DOT__rs1_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7528038015208255199ull);
    vlSelf->soc_top__DOT__u_core__DOT__rs2_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6739871672928483621ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_is_ecall_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 65629924770366726ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_is_mret_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6907879451842168412ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_is_csr_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14606872065969730657ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_csr_funct3_out = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 1719418193911389529ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_csr_addr_out = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 1602285572018419369ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_csr_use_imm_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5688243598751600995ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_csr_zimm_out = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 8928223083676530104ull);
    vlSelf->soc_top__DOT__u_core__DOT__if_id_predicted_taken_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9929025301025008909ull);
    vlSelf->soc_top__DOT__u_core__DOT__if_id_predicted_target_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3685062929539015048ull);
    vlSelf->soc_top__DOT__u_core__DOT__if_id_btb_index_out = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 1365404492700397673ull);
    vlSelf->soc_top__DOT__u_core__DOT__if_id_btb_tag_out = VL_SCOPED_RAND_RESET_I(15, __VscopeHash, 13576122714878849026ull);
    vlSelf->soc_top__DOT__u_core__DOT__if_id_btb_is_ret_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10921749410914849201ull);
    vlSelf->soc_top__DOT__u_core__DOT__if_id_ras_ptr_snapshot_out = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 9618414860503515141ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_predicted_taken_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1255113652484398957ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_predicted_target_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5376964695289688281ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_btb_index_out = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 8515028842145176666ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_btb_tag_out = VL_SCOPED_RAND_RESET_I(15, __VscopeHash, 17253822990306187083ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_btb_is_ret_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17994622733357957894ull);
    vlSelf->soc_top__DOT__u_core__DOT__id_ex_ras_ptr_snapshot_out = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 4178930630691597982ull);
    vlSelf->soc_top__DOT__u_core__DOT__is_forwarding_rs1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13293651688794380014ull);
    vlSelf->soc_top__DOT__u_core__DOT__is_forwarding_rs2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15957453367504641549ull);
    vlSelf->soc_top__DOT__u_core__DOT__ex_rs2_rdata_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5200705963960948779ull);
    vlSelf->soc_top__DOT__u_core__DOT__csr_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15659951045100200532ull);
    vlSelf->soc_top__DOT__u_core__DOT__csr_we = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16791895847632242830ull);
    vlSelf->soc_top__DOT__u_core__DOT__csr_waddr = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 11712431633328341226ull);
    vlSelf->soc_top__DOT__u_core__DOT__csr_wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 581313621532105302ull);
    vlSelf->soc_top__DOT__u_core__DOT__ex_mem_valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14927625628193180882ull);
    vlSelf->soc_top__DOT__u_core__DOT__ex_mem_instr_addr_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5047998292034664607ull);
    vlSelf->soc_top__DOT__u_core__DOT__ex_mem_rs2_rdata_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10109364360213608588ull);
    vlSelf->soc_top__DOT__u_core__DOT__ex_mem_is_load_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1484980239910129001ull);
    vlSelf->soc_top__DOT__u_core__DOT__ex_mem_is_store_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15832202725815364463ull);
    vlSelf->soc_top__DOT__u_core__DOT__ex_mem_is_signed_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16271914942434122738ull);
    vlSelf->soc_top__DOT__u_core__DOT__ex_mem_mem_size_out = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 10749255546578752502ull);
    vlSelf->soc_top__DOT__u_core__DOT__ex_mem_reg_we_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12812707135251251409ull);
    vlSelf->soc_top__DOT__u_core__DOT__ex_mem_rd_addr_out = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4961699538520370597ull);
    vlSelf->soc_top__DOT__u_core__DOT__ex_mem_result_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9561247859152269463ull);
    vlSelf->soc_top__DOT__u_core__DOT__ram_wmask = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1677459863884642538ull);
    vlSelf->soc_top__DOT__u_core__DOT__ram_wdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15964435569218405254ull);
    vlSelf->soc_top__DOT__u_core__DOT__mem_wb_valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11655449548548803320ull);
    vlSelf->soc_top__DOT__u_core__DOT__mem_wb_reg_we_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2794798347712459676ull);
    vlSelf->soc_top__DOT__u_core__DOT__mem_wb_rd_addr_out = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3035012234591093131ull);
    vlSelf->soc_top__DOT__u_core__DOT__mem_wb_rd_wdata_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8037855938244665794ull);
    vlSelf->soc_top__DOT__u_core__DOT__mem_wb_instr_addr_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2695232736737839205ull);
    vlSelf->soc_top__DOT__u_core__DOT__stall_from_hazard = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12780087092817692849ull);
    vlSelf->soc_top__DOT__u_core__DOT__flush_id_ex = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16596378582278348726ull);
    vlSelf->soc_top__DOT__u_core__DOT____VdfgRegularize_hbfa0e40b_0_0 = 0;
    vlSelf->soc_top__DOT__u_core__DOT__u_id__DOT__imm_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5691160464929411064ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5562968122623050641ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8093404790888319880ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_ex__DOT__csr_src = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9607807621897949291ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12201445109675938991ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12474942002092047920ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9621903800192068607ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__branch_taken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10590000309107094218ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_mem__DOT__load_result = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15474965772739257252ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk1__DOT__byte_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10882812531256218564ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk2__DOT__half_data = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 6444310903706642427ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->soc_top__DOT__u_core__DOT__u_regs__DOT__regs[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6562344820545354989ull);
    }
    vlSelf->soc_top__DOT__u_core__DOT__u_regs__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__load_use_stall = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7871947118765463461ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs1_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5958493431957025583ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs2_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 327982771176010286ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT____VdfgRegularize_hf3cef51a_0_0 = 0;
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid[__Vi0] = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15408033692234447590ull);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_tag[__Vi0] = VL_SCOPED_RAND_RESET_I(15, __VscopeHash, 1578979190668560241ull);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_target[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7313179255012332727ull);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter[__Vi0] = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9515875516486248084ull);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_is_ret[__Vi0] = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13893396290447782330ull);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14642466301287889310ull);
    }
    vlSelf->soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_ptr = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 4113698373368476150ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_bpu__DOT__match = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11264708683732774544ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_bpu__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->soc_top__DOT__u_core__DOT__u_csr__DOT__mtvec = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1148380536942190624ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_csr__DOT__mepc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15812108717231923120ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_csr__DOT__mcause = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15514662205157019952ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_csr__DOT__mscratch = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12906936090278855018ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_csr__DOT__mtval = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9687854315960982247ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mie = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4138111015377408616ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mpie = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6901326363572657887ull);
    vlSelf->soc_top__DOT__u_core__DOT__u_csr__DOT__mcycle = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 13881145631632408900ull);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->soc_top__DOT__u_rom__DOT__rom_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11632725574027567681ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->soc_top__DOT__u_ram__DOT__ram_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10571769441638661800ull);
    }
    vlSelf->soc_top__DOT__u_ram__DOT__unnamedblk1__DOT__i = 0;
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
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
