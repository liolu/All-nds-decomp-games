/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cda5c(void) {
    ldr ip, [pc, #0x49c]
L_020cda60:
    ldr r3, [r0]
    ldrb r9, [r0, #4]
    add r0, r0, #0x100
    and r3, ip, r3, lsr #1
    and r9, ip, r9, lsr #1
    add r3, r3, r3, lsr #8
    add r3, r3, r9, lsl #24
    str r3, [r1], #0x100
    subs r2, r2, #1
    bne L_020cda60
    mov pc, lr
}
// clang-format on
