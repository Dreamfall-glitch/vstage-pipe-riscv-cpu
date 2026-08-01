`include "define.sv"

module rom
(
    input  logic [`AW-1:0] instr_addr,
    output logic [`DW-1:0] instr,

    // Data read port for loads from ROM, such as .rodata strings.
    input  logic [`AW-1:0] data_addr,
    output logic [`DW-1:0] data_rdata
);

    logic [`DW-1:0] rom_mem [0:`ROM_SIZE-1];

    localparam ROM_AW = $clog2(`ROM_SIZE);

`ifndef SYNTHESIS
    task automatic load_rom(input string hex_file);
        int fd;
        int code;
        int unsigned byte_addr;
        int unsigned word_index;
        logic [31:0] word_data;
        string token;

        begin
            for (int i = 0; i < `ROM_SIZE; i++)
                rom_mem[i] = '0;

            fd = $fopen(hex_file, "r");
            if (fd == 0) begin
                $display("[ROM] ERROR: cannot open %s", hex_file);
                $finish;
            end

            word_index = 0;
            while (!$feof(fd)) begin
                code = $fscanf(fd, "%s", token);
                if (code == 1) begin
                    if (token[0] == "@") begin
                        code = $sscanf(token.substr(1, token.len() - 1), "%h", byte_addr);
                        word_index = byte_addr >> 2;
                    end else begin
                        code = $sscanf(token, "%h", word_data);
                        if (word_index < `ROM_SIZE)
                            rom_mem[word_index] = word_data;
                        word_index++;
                    end
                end
            end

            $fclose(fd);
        end
    endtask

    initial begin
        string hex_file;
        if ($value$plusargs("ROM_FILE=%s", hex_file))
            load_rom(hex_file);
        else
            load_rom({"tests/", `ROM_FILE});
    end
`endif

    // Instruction fetch: words are already arranged by objcopy --reverse-bytes=4.
    assign instr = rom_mem[instr_addr[ROM_AW+1:2]];

    // Data read: return a little-endian word; mem.sv selects bytes by addr[1:0].
    assign data_rdata = rom_mem[data_addr[ROM_AW+1:2]];

endmodule
