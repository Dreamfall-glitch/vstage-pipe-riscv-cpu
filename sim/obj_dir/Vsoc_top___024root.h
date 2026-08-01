// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vsoc_top.h for the primary calling header

#ifndef VERILATED_VSOC_TOP___024ROOT_H_
#define VERILATED_VSOC_TOP___024ROOT_H_  // guard

#include "verilated.h"


class Vsoc_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vsoc_top___024root final {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(rst_n,0,0);
        CData/*0:0*/ soc_top__DOT__ram_sel;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__jump_en;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__btb_pre_taken;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__btb_pre_is_ret;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__mispredict;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__pc_redirect_en;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__exe_we_to_bpu;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__if_id_valid_out;
        CData/*3:0*/ soc_top__DOT__u_core__DOT__id_alu_op;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_alu_src;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_use_rs1;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_use_rs2;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_is_branch;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_is_jal;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_is_jalr;
        CData/*2:0*/ soc_top__DOT__u_core__DOT__id_branch_type;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_is_load;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_is_store;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_is_signed;
        CData/*2:0*/ soc_top__DOT__u_core__DOT__id_mem_size;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_is_lui;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_is_auipc;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_reg_we;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_is_ecall;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_is_mret;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_is_csr;
        CData/*2:0*/ soc_top__DOT__u_core__DOT__id_csr_funct3;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_csr_use_imm;
        CData/*4:0*/ soc_top__DOT__u_core__DOT__id_csr_zimm;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_ex_valid_in;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_ex_valid_out;
        CData/*4:0*/ soc_top__DOT__u_core__DOT__id_ex_rs1_addr_out;
        CData/*4:0*/ soc_top__DOT__u_core__DOT__id_ex_rs2_addr_out;
        CData/*3:0*/ soc_top__DOT__u_core__DOT__id_ex_alu_op_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_ex_alu_src_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_ex_use_rs1_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_ex_use_rs2_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_ex_is_branch_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_ex_is_jal_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_ex_is_jalr_out;
        CData/*2:0*/ soc_top__DOT__u_core__DOT__id_ex_branch_type_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_ex_is_load_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_ex_is_store_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_ex_is_signed_out;
        CData/*2:0*/ soc_top__DOT__u_core__DOT__id_ex_mem_size_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_ex_is_lui_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_ex_is_auipc_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_ex_reg_we_out;
        CData/*4:0*/ soc_top__DOT__u_core__DOT__id_ex_rd_addr_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_ex_is_ecall_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_ex_is_mret_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_ex_is_csr_out;
        CData/*2:0*/ soc_top__DOT__u_core__DOT__id_ex_csr_funct3_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_ex_csr_use_imm_out;
        CData/*4:0*/ soc_top__DOT__u_core__DOT__id_ex_csr_zimm_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__if_id_predicted_taken_out;
        CData/*5:0*/ soc_top__DOT__u_core__DOT__if_id_btb_index_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__if_id_btb_is_ret_out;
        CData/*2:0*/ soc_top__DOT__u_core__DOT__if_id_ras_ptr_snapshot_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_ex_predicted_taken_out;
        CData/*5:0*/ soc_top__DOT__u_core__DOT__id_ex_btb_index_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__id_ex_btb_is_ret_out;
    };
    struct {
        CData/*2:0*/ soc_top__DOT__u_core__DOT__id_ex_ras_ptr_snapshot_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__is_forwarding_rs1;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__is_forwarding_rs2;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__csr_we;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__ex_mem_valid_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__ex_mem_is_load_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__ex_mem_is_store_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__ex_mem_is_signed_out;
        CData/*2:0*/ soc_top__DOT__u_core__DOT__ex_mem_mem_size_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__ex_mem_reg_we_out;
        CData/*4:0*/ soc_top__DOT__u_core__DOT__ex_mem_rd_addr_out;
        CData/*3:0*/ soc_top__DOT__u_core__DOT__ram_wmask;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__mem_wb_valid_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__mem_wb_reg_we_out;
        CData/*4:0*/ soc_top__DOT__u_core__DOT__mem_wb_rd_addr_out;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__stall_from_hazard;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__flush_id_ex;
        CData/*0:0*/ soc_top__DOT__u_core__DOT____VdfgRegularize_hbfa0e40b_0_0;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_en;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__branch_taken;
        CData/*7:0*/ soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk1__DOT__byte_data;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__load_use_stall;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs1_sel;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT__forward_rs2_sel;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__u_hazard_ctrl__DOT____VdfgRegularize_hf3cef51a_0_0;
        CData/*2:0*/ soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_ptr;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__u_bpu__DOT__match;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mie;
        CData/*0:0*/ soc_top__DOT__u_core__DOT__u_csr__DOT__mstatus_mpie;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__rst_n__0;
        SData/*11:0*/ soc_top__DOT__u_core__DOT__id_csr_addr;
        SData/*11:0*/ soc_top__DOT__u_core__DOT__id_ex_csr_addr_out;
        SData/*14:0*/ soc_top__DOT__u_core__DOT__if_id_btb_tag_out;
        SData/*14:0*/ soc_top__DOT__u_core__DOT__id_ex_btb_tag_out;
        SData/*11:0*/ soc_top__DOT__u_core__DOT__csr_waddr;
        SData/*15:0*/ soc_top__DOT__u_core__DOT__u_mem__DOT__unnamedblk2__DOT__half_data;
        IData/*31:0*/ soc_top__DOT__data_rdata;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__jump_addr;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__pc_instr_addr_out;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__btb_pre_target;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__resolve_pc;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__if_id_instr_out;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__if_id_instr_addr_out;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__id_imm;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__id_ex_instr_addr_out;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__id_ex_imm_out;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__rs1_rdata;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__rs2_rdata;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__if_id_predicted_target_out;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__id_ex_predicted_target_out;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__ex_rs2_rdata_out;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__csr_rdata;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__csr_wdata;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__ex_mem_instr_addr_out;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__ex_mem_rs2_rdata_out;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__ex_mem_result_out;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__ram_wdata;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__mem_wb_rd_wdata_out;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__mem_wb_instr_addr_out;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__u_id__DOT__imm_i;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__u_ex__DOT__alu_jump_addr;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__u_ex__DOT__csr_src;
    };
    struct {
        IData/*31:0*/ soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__rs1_rdata;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_a;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__u_ex__DOT__alu_inst__DOT__op_b;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__u_mem__DOT__load_result;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__u_regs__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__u_bpu__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__u_csr__DOT__mtvec;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__u_csr__DOT__mepc;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__u_csr__DOT__mcause;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__u_csr__DOT__mscratch;
        IData/*31:0*/ soc_top__DOT__u_core__DOT__u_csr__DOT__mtval;
        IData/*31:0*/ soc_top__DOT__u_ram__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ __VactIterCount;
        QData/*63:0*/ soc_top__DOT__u_core__DOT__u_csr__DOT__mcycle;
        VlUnpacked<IData/*31:0*/, 32> soc_top__DOT__u_core__DOT__u_regs__DOT__regs;
        VlUnpacked<CData/*0:0*/, 64> soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_valid;
        VlUnpacked<SData/*14:0*/, 64> soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_tag;
        VlUnpacked<IData/*31:0*/, 64> soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_target;
        VlUnpacked<CData/*1:0*/, 64> soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_counter;
        VlUnpacked<CData/*0:0*/, 64> soc_top__DOT__u_core__DOT__u_bpu__DOT__btb_is_ret;
        VlUnpacked<IData/*31:0*/, 8> soc_top__DOT__u_core__DOT__u_bpu__DOT__ras_stack;
        VlUnpacked<IData/*31:0*/, 1024> soc_top__DOT__u_rom__DOT__rom_mem;
        VlUnpacked<IData/*31:0*/, 1024> soc_top__DOT__u_ram__DOT__ram_mem;
        VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
        VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    };
    std::string soc_top__DOT__u_rom__DOT__unnamedblk2__DOT__hex_file;

    // INTERNAL VARIABLES
    Vsoc_top__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vsoc_top___024root(Vsoc_top__Syms* symsp, const char* namep);
    ~Vsoc_top___024root();
    VL_UNCOPYABLE(Vsoc_top___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
