`include "define.sv"

module soc_top
(
    input logic clk,
    input logic rst_n
);

    logic [31:0] inst_addr;
    logic [31:0] inst_rdata;

    logic        data_we;
    logic [3:0]  data_wmask;
    logic [31:0] data_addr;
    logic [31:0] data_wdata;
    logic [31:0] data_rdata;

    core u_core (
        .clk        (clk),
        .rst_n      (rst_n),
        .inst_addr  (inst_addr),
        .inst_rdata (inst_rdata),
        .data_we    (data_we),
        .data_wmask (data_wmask),
        .data_addr  (data_addr),
        .data_wdata (data_wdata),
        .data_rdata (data_rdata)
    );

    logic [31:0] rom_data_rdata;

    rom u_rom (
        .instr_addr (inst_addr),
        .instr      (inst_rdata),
        .data_addr  (data_addr),
        .data_rdata (rom_data_rdata)
    );

    logic        ram_we;
    logic [3:0]  ram_wmask;
    logic [31:0] ram_wdata;
    logic [31:0] ram_rdata;

    logic ram_sel;
    assign ram_sel = (data_addr[31:16] == 16'h0000) && (data_addr[15:13] == 3'b010);

    assign ram_we    = data_we & ram_sel;
    assign ram_wmask = data_wmask;
    assign ram_wdata = data_wdata;

    ram u_ram (
        .clk       (clk),
        .rst_n     (rst_n),
        .ram_addr  (data_addr),
        .ram_we    (ram_we),
        .ram_wdata (ram_wdata),
        .ram_wmask (ram_wmask),
        .ram_rdata (ram_rdata)
    );

    sim_ctrl u_sim_ctrl (
        .clk       (clk),
        .rst_n     (rst_n),
        .ram_we    (data_we),
        .ram_wmask (data_wmask),
        .ram_addr  (data_addr),
        .ram_wdata (data_wdata)
    );

    logic rom_sel;
    assign rom_sel = (data_addr[31:14] == 18'h0);

    assign data_rdata = ram_sel ? ram_rdata :
                        rom_sel ? rom_data_rdata :
                        32'h0;

endmodule
