/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cddd4(void) {
    add r0, r0, #1
L_020cddd8:
    ldrb r3, [r0, #-1]
    ldr r9, [r0], #0x100
    add r3, r3, r9, lsl #8
    str r3, [r1], #0x100
    subs r2, r2, #1
    bne L_020cddd8
    mov pc, lr
}
// clang-format on
