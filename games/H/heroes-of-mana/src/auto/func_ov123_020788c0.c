/* compiler: 2.0/sp1p5 */
/* Hand-written assembly: registers outside the calling convention, shared epilogues. */
// clang-format off
asm void func_ov123_020788c0(void) {
    ldrh r1, [r0]
    ldrh r2, [r0, #-2]
    ldrh r3, [r0, #-4]
    orr r0, r3, r2, lsl #16
    bx lr
}
// clang-format on
