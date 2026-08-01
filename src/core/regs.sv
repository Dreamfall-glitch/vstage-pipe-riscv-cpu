`include "define.sv"

module regs
(
    input logic clk,
    input logic rst_n,

    //from id
    input logic [4:0] rs1_addr,
    input logic [4:0] rs2_addr,

    //from mem_wb
    input logic             reg_we,
    input logic [4:0]       rd_addr,
    input logic [`DW-1:0]   rd_wdata,

    //to id
    output logic [`DW-1:0] rs1_data,
    output logic [`DW-1:0] rs2_data
);

    logic [`DW-1:0] regs [31:0]; 

    // Read ports (combinational)
    //（加写透：WB写和ID读同一寄存器时，直接返回写入值）
    assign rs1_data = (rs1_addr == 5'b0)               ? '0       :
                    (reg_we && rd_addr == rs1_addr)   ? rd_wdata :
                    regs[rs1_addr];

    assign rs2_data = (rs2_addr == 5'b0)               ? '0       :
                    (reg_we && rd_addr == rs2_addr)   ? rd_wdata :
                    regs[rs2_addr];

    // Write port (synchronous)
    always_ff @(posedge clk or negedge rst_n) 
    begin
        if (!rst_n) 
        begin
            for (int i = 1; i < 32; i++) 
            begin
                regs[i] <= 'h0;
            end
        end 
        
		else if (reg_we && rd_addr != 'b0)
		begin
			regs[rd_addr] <= rd_wdata;
		end
    end
    
endmodule
