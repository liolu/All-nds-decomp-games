/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cdb14(void) {
    sub r0, r0, #1
L_020cdb18:
    ldr r3, [r0]
    ldrb r9, [r0, #4]
    add r0, r0, #0x100
    mov r3, r3, lsr #8
    add r3, r3, r9, lsl #24
    str r3, [r1], #0x100
    subs r2, r2, #1
    bne L_020cdb18
    mov pc, lr
}
// clang-format on
