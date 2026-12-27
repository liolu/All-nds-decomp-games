/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cd614(void) {
L_020cd614:
    ldrh r3, [r0], #2
    ldr r4, [r0], #4
    ldrh r9, [r0], #-6
    add r0, r0, #0x100
    add r3, r3, r4, lsl #16
    mov r4, r4, lsr #0x10
    add r4, r4, r9, lsl #16
    stmia r1, {r3, r4}
    add r1, r1, #0x100
    subs r2, r2, #1
    bne L_020cd614
    mov pc, lr
}
// clang-format on
