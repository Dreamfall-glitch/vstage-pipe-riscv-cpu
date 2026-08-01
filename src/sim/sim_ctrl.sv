// Simulation-only control device: UART output and test termination.
`include "define.sv"

module sim_ctrl (
    input  logic             clk,
    input  logic             rst_n,
    input  logic             ram_we,
    input  logic [3:0]       ram_wmask,
    input  logic [`AW-1:0]   ram_addr,
    input  logic [`DW-1:0]   ram_wdata
);

`ifndef SYNTHESIS

    localparam ADDR_UART_TX    = 32'h1000_0000;
    localparam ADDR_SIM_FINISH = 32'hFFFF_FFF0;
    localparam ADDR_TEST_PASS  = 32'hFFFF_FFF4;
    localparam ADDR_TEST_FAIL  = 32'hFFFF_FFF8;

    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            // Nothing to reset.
        end else if (ram_we) begin
            case (ram_addr)
                ADDR_UART_TX: begin
                    if (ram_wmask[0])
                        $write("%c", ram_wdata[7:0]);
                end

                ADDR_SIM_FINISH: begin
                    $display("");
                    $display("========================================");
                    $display("[SIM] Simulation terminated by CPU @ %0t", $time);
                    $display("========================================");
                    $finish;
                end

                ADDR_TEST_PASS: begin
                    $display("");
                    $display("========================================");
                    $display("[SIM] ### TEST PASS ### @ %0t", $time);
                    $display("========================================");
                    $finish;
                end

                ADDR_TEST_FAIL: begin
                    $display("");
                    $display("========================================");
                    $display("[SIM] ### TEST FAIL ### errcode=%d @ %0t", ram_wdata, $time);
                    $display("========================================");
                    $finish;
                end

                default: ;
            endcase
        end
    end

`endif

endmodule
