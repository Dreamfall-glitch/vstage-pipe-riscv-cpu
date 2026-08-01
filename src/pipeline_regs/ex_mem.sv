`include "define.sv"

module ex_mem
(
    input logic clk,
    input logic rst_n,
    input logic valid_in,

    // from id_ex
    input logic [`AW-1:0] instr_addr_in,

    // 只有这个会传给 MEM 做 store 数据
    input  logic [`DW-1:0] rs2_rdata_in,

    // 访存控制（只有这些 MEM 会用）
    input  logic           is_load_in,
    input  logic           is_store_in,
    input  logic           is_signed_in,
    input  mem_size_e      mem_size_in,

    // 写回控制
    input  logic           reg_we_in,
    input  logic [4:0]     rd_addr_in,

    // from ex
    input logic [`DW-1:0]  result_in,

    // to mem
    output logic [`AW-1:0] instr_addr_out,
    output logic [`DW-1:0] rs2_rdata_out,

    output logic           is_load_out,
    output logic           is_store_out,
    output logic           is_signed_out,
    output mem_size_e      mem_size_out,

    output logic           reg_we_out,
    output logic [4:0]     rd_addr_out,
    output logic [`DW-1:0] result_out,

    // to mem_wb
    output logic valid_out
);

    always_ff @(posedge clk or negedge rst_n) 
    begin
        if (!rst_n) 
        begin
            // 复位清零
            instr_addr_out <= 'h0;
            rs2_rdata_out  <= 'h0;
            is_load_out    <= 'h0;
            is_store_out   <= 'h0;
            is_signed_out  <= 'h0;
            mem_size_out   <= MEM_WORD;  // 默认内存访问大小为字
            reg_we_out     <= 'h0;
            rd_addr_out    <= 'h0;
            result_out     <= 'h0;
            valid_out      <= 1'b0;
        end
        else
        begin
            // 正常打拍
            instr_addr_out <= instr_addr_in;
            rs2_rdata_out  <= valid_in ? rs2_rdata_in  : 'h0;
            is_load_out    <= valid_in ? is_load_in    : 'h0;
            is_store_out   <= valid_in ? is_store_in   : 'h0;
            is_signed_out  <= valid_in ? is_signed_in  : 'h0;
            mem_size_out   <= valid_in ? mem_size_in   : MEM_WORD;  // 默认内存访问大小为字
            reg_we_out     <= valid_in ? reg_we_in     : 'h0;
            rd_addr_out    <= valid_in ? rd_addr_in    : 'h0;
            result_out     <= valid_in ? result_in     : 'h0;
            valid_out      <= valid_in;
        end
    end

endmodule