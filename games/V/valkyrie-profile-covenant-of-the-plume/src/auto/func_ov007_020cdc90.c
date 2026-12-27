/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cdc90(void) {
L_020cdc90:
    ldrh r3, [r0], #2
    ldrh r9, [r0], #-2
    add r0, r0, #0x100
    add r3, r3, r9, lsl #16
    str r3, [r1], #0x100
    subs r2, r2, #1
    bne L_020cdc90
    mov pc, lr
}
// clang-format on
