/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020ce198(void) {
L_020ce198:
    ldrb r3, [r0], #0x100
    strb r3, [r1], #0x100
    subs r2, r2, #1
    bne L_020ce198
    mov pc, lr
}
// clang-format on
