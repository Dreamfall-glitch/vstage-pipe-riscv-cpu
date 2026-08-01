`include "define.sv"

module mem
(
    //from ex_mem
    input  logic [`DW-1:0]  result_in,       // ALU 算出的访存地址

    //from id/ex
    input  logic [`DW-1:0] rs2_rdata_in,     // store 数据
    input  logic           is_load_in,       // 是否 load
    input  logic           is_store_in,      // 是否 store
    input  logic           is_signed_in,     // load 是否符号扩展
    input  mem_size_e      mem_size_in,      // 字节/半字/字
    input  logic           reg_we_in,        // 寄存器写使能（透传）
    input  logic [4:0]     rd_addr_in,       // 目的寄存器地址

    //from ram
    input  logic [`DW-1:0]  ram_rdata,       // RAM 读出数据

    //to ram
    output logic            ram_we,          // RAM 写使能
    output logic [3:0]      ram_wmask,       // 写字节掩码
    output logic [`DW-1:0]  ram_wdata,       // 写数据
    output logic [`AW-1:0]  ram_addr,        // RAM 地址（字对齐）

    //to mem_wb
    output logic [`DW-1:0]  result_out,      // 最终写回数据
    output logic [4:0]      rd_addr_out      // 目的寄存器地址
);

    // 字节地址 → 字内偏移
    logic [`AW-1:0] byte_addr;
    logic [1:0]     byte_offset;

    assign byte_addr   = result_in;
    assign byte_offset = byte_addr[1:0];
    assign ram_addr = { 2'b00, byte_addr[31:2] };

    assign rd_addr_out = rd_addr_in;

    // =========================================================
    // Store 控制逻辑
    // =========================================================
    always_comb begin
        ram_we    = 1'b0;
        ram_wmask = 4'b0000;
        ram_wdata = '0;

        if (is_store_in) begin
            ram_we = 1'b1;
            case (mem_size_in)
                MEM_BYTE: begin
                    ram_wmask = 4'b0001 << byte_offset;
                    ram_wdata = {24'b0, rs2_rdata_in[7:0]} << (byte_offset * 8);
                end
                MEM_HALF: begin
                    // 只允许 offset 为 0 或 2
                    ram_wmask = 4'b0011 << {byte_offset[1], 1'b0};
                    ram_wdata = {16'b0, rs2_rdata_in[15:0]} << ({byte_offset[1], 1'b0} * 8);
                end
                MEM_WORD: begin
                    ram_wmask = 4'b1111;
                    ram_wdata = rs2_rdata_in;
                end
                default: begin
                    ram_wmask = 4'b0000;
                    ram_wdata = '0;
                end
            endcase
        end
    end

    // =========================================================
    // Load 控制逻辑
    // =========================================================
    logic [`DW-1:0] load_result;

    always_comb begin
        load_result = '0;
        if (is_load_in) begin
            case (mem_size_in)
                MEM_BYTE: begin
                    logic [7:0] byte_data;
                    case (byte_offset)
                        2'b00: byte_data = ram_rdata[7:0];
                        2'b01: byte_data = ram_rdata[15:8];
                        2'b10: byte_data = ram_rdata[23:16];
                        2'b11: byte_data = ram_rdata[31:24];
                        default: byte_data = ram_rdata[7:0];
                    endcase
                    load_result = is_signed_in ? {{24{byte_data[7]}}, byte_data} : {24'b0, byte_data};
                end
                MEM_HALF: begin
                    logic [15:0] half_data;
                    half_data = byte_offset[1] ? ram_rdata[31:16] : ram_rdata[15:0];
                    load_result = is_signed_in ? {{16{half_data[15]}}, half_data} : {16'b0, half_data};
                end
                MEM_WORD: begin
                    load_result = ram_rdata;
                end
                default: begin
                    load_result = '0;
                end
            endcase
        end
    end

    // =========================================================
    // 最终结果选择
    // =========================================================
    assign result_out = is_load_in ? load_result : result_in;

endmodule