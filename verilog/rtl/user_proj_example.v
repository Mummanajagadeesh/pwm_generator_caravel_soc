`timescale 1ns/1ps
module user_proj_example #(
    parameter BITS = 16
)(
    input wb_clk_i,
    input wb_rst_i,
    input [BITS-1:0] io_in,
    output [BITS-1:0] io_out
);

wire clk = wb_clk_i;
wire rst = wb_rst_i;

wire [7:0] duty = io_in[7:0];  // first 8 bits as duty cycle
wire pwm_signal;

pwm #(.BITS(8)) pwm_inst (
    .clk(clk),
    .rst(rst),
    .duty_cycle(duty),
    .pwm_out(pwm_signal)
);

assign io_out[0] = pwm_signal;
assign io_out[BITS-1:1] = 0;

endmodule
