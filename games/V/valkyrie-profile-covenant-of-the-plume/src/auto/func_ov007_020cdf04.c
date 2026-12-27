/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cdf04(void) {
L_020cdf04:
    ldrh r3, [r0]
    add r0, r0, #0x100
    strh r3, [r1]
    add r1, r1, #0x100
    subs r2, r2, #1
    bne L_020cdf04
    mov pc, lr
}
// clang-format on
