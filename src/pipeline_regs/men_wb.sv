`include "define.sv"

module mem_wb 
(
    input logic clk,
    input logic rst_n,
    input logic valid_in,

    //from ex_mem
	input logic [`AW-1:0] instr_addr_in,
    input logic reg_we_in,
    input logic [4:0] rd_addr_in,

    //from mem
    input logic [`DW-1:0] rd_wdata_in,

    //to regs
	output logic [`AW-1:0] instr_addr_out,
    output logic reg_we_out,
    output logic [4:0] rd_addr_out,
    output logic [`DW-1:0] rd_wdata_out,

	//to hazard_ctrl
	output logic valid_out
);

	always_ff @(posedge clk or negedge rst_n)
	begin
		if(!rst_n)
		begin
			instr_addr_out <= 'h0;
			reg_we_out  <= 'h0;
			rd_addr_out <= 'h0;
			rd_wdata_out <= 'h0;
			valid_out <= 'h0;
		end
		else
		begin
			instr_addr_out <= instr_addr_in;
			reg_we_out  <= valid_in ? reg_we_in : 'h0;
			rd_addr_out <= valid_in ? rd_addr_in : 'h0;
			rd_wdata_out <= valid_in ? rd_wdata_in : 'h0;
			valid_out <= valid_in;
		end
	end

endmodule
