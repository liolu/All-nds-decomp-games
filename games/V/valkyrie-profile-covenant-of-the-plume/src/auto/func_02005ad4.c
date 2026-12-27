/* compiler: 2.0/sp1p5 */
/* Waits for line 0 with the interrupts off, written in assembly. */
// clang-format off
asm void func_02005ad4(void) {
    mov ip, #0x4000000
    ldr r1, [ip, #0x208]
    str ip, [ip, #0x208]
L_02005ae0:
    ldrh r0, [ip, #0x6]
    cmp r0, #0x0
    bne L_02005ae0
    str r1, [ip, #0x208]
    bx lr
}
// clang-format on
