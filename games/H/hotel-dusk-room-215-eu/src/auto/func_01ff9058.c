/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_01ff9058(void) {
    tst r1, #0x1
    beq L_01ff9070
    ldrb r3, [r0], #0x1
    strb r3, [r1], #0x1
    subs r2, r2, #0x1
    bxeq lr
L_01ff9070:
    eor ip, r1, r0
    tst ip, #0x1
    beq L_01ff90b0
    ldrb r3, [r0], #0x1
    subs r2, r2, #0x2
    blo L_01ff90a0
L_01ff9088:
    ldrh ip, [r0], #0x2
    orr ip, r3, ip, lsl #0x8
    strh ip, [r1], #0x2
    mov r3, ip, lsr #0x10
    subs r2, r2, #0x2
    bhs L_01ff9088
L_01ff90a0:
    tst r2, #0x1
    bxeq lr
    strb r3, [r1, #0x0]
    bx lr
L_01ff90b0:
    tst ip, #0x2
    beq L_01ff90dc
    bics r3, r2, #0x1
    beq L_01ff9128
    sub r2, r2, r3
    add ip, r3, r1
L_01ff90c8:
    ldrh r3, [r0], #0x2
    strh r3, [r1], #0x2
    cmp r1, ip
    blo L_01ff90c8
    b L_01ff9128
L_01ff90dc:
    cmp r2, #0x2
    blo L_01ff9128
    tst r1, #0x2
    beq L_01ff90fc
    ldrh r3, [r0], #0x2
    strh r3, [r1], #0x2
    subs r2, r2, #0x2
    bxeq lr
L_01ff90fc:
    bics r3, r2, #0x3
    beq L_01ff911c
    sub r2, r2, r3
    add ip, r3, r1
L_01ff910c:
    ldr r3, [r0], #0x4
    str r3, [r1], #0x4
    cmp r1, ip
    blo L_01ff910c
L_01ff911c:
    tst r2, #0x2
    ldrneh r3, [r0], #0x2
    strneh r3, [r1], #0x2
L_01ff9128:
    tst r2, #0x1
    bxeq lr
    ldrb r0, [r0, #0x0]
    strb r0, [r1, #0x0]
    bx lr
}
// clang-format on
