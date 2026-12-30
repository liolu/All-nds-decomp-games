/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_01ff8f5c(void) {
    orr r1, r1, r1, lsl #0x8
    tst r0, #0x1
    strneb r1, [r0], #0x1
    subne r2, r2, #0x1
    bic ip, r2, #0x1
    ldr r3, =0x1ff8ff8
    sub pc, r3, ip, lsl #0x1
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    strh r1, [r0], #0x2
    tst r2, #0x1
    strneb r1, [r0, #0x0]
    bx lr
}
// clang-format on
