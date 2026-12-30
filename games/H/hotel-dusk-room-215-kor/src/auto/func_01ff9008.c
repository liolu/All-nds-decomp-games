/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_01ff9008(void) {
    ldr r3, =0x1ff9050
    sub pc, r3, r2, lsl #0x3
    ldrb r3, [r0, #0x7]
    strb r3, [r1, #0x7]
    ldrb r3, [r0, #0x6]
    strb r3, [r1, #0x6]
    ldrb r3, [r0, #0x5]
    strb r3, [r1, #0x5]
    ldrb r3, [r0, #0x4]
    strb r3, [r1, #0x4]
    ldrb r3, [r0, #0x3]
    strb r3, [r1, #0x3]
    ldrb r3, [r0, #0x2]
    strb r3, [r1, #0x2]
    ldrb r3, [r0, #0x1]
    strb r3, [r1, #0x1]
    ldrb r3, [r0, #0x0]
    strb r3, [r1, #0x0]
    bx lr
}
// clang-format on
