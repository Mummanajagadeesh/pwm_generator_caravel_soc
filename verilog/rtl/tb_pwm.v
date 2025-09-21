`timescale 1ns/1ps
/* verilator lint_off STMTDLY */ // disable delay warnings

module tb_pwm;

reg clk = 0;
reg rst = 1;
reg [7:0] duty = 0;
wire [15:0] pwm_out;

always #5 clk = ~clk;  // 100 MHz

initial begin
    #20 rst = 0;
    repeat (16) begin
        duty = duty + 16;
        #100;
    end
    #100 $finish;
end

// Instantiate the DUT
user_proj_example #(.BITS(16)) uut (
    .wb_clk_i(clk),
    .wb_rst_i(rst),
    .io_in({8'd0, duty}),
    .io_out(pwm_out)
);

endmodule

/* verilator lint_on STMTDLY */
