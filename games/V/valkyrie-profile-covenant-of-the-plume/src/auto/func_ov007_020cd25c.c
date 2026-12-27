/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cd25c(void) {
L_020cd25c:
    ldmia r0, {r3, r4}
    add r0, r0, #0x100
    stmia r1, {r3, r4}
    add r1, r1, #0x100
    subs r2, r2, #1
    bne L_020cd25c
    mov pc, lr
}
// clang-format on
