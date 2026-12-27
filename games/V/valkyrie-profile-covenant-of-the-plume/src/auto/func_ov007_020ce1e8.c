/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020ce1e8(void) {
    add r0, r0, #1
L_020ce1ec:
    ldrb r3, [r0, #-1]
    ldrb r9, [r0], #0x100
    mov r3, r3, lsr #1
    add r3, r3, r9, lsr #1
    strb r3, [r1], #0x100
    subs r2, r2, #1
    bne L_020ce1ec
    mov pc, lr
}
// clang-format on
