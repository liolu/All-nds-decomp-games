/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cda08(void) {
L_020cda08:
    ldr r3, [r0], #0x100
    str r3, [r1], #0x100
    subs r2, r2, #1
    bne L_020cda08
    mov pc, lr
}
// clang-format on
