/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0213a1d4(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    mov r3, #0x0
    ldr r8, [r0], #0x4
    mov r10, r8, lsr #0x8
    mov r2, #0x0
    b L_02141a64
L_02141a64:
    cmp r10, #0x0
    ble L_02141b28
    ldrb r6, [r0], #0x1
    mov r7, #0x8
    b L_02141a78
L_02141a78:
    subs r7, r7, #0x1
    blt L_02141a64
    tst r6, #0x80
    bne L_02141aa4
    ldrb r9, [r0], #0x1
    orr r3, r3, r9, lsl r2
    sub r10, r10, #0x1
    eors r2, r2, #0x8
    streqh r3, [r1], #0x2
    moveq r3, #0x0
    b L_02141b18
L_02141aa4:
    ldrb r9, [r0, #0x0]
    mov r8, #0x3
    add r5, r8, r9, asr #0x4
    ldrb r9, [r0], #0x1
    and r8, r9, #0xf
    mov r4, r8, lsl #0x8
    ldrb r9, [r0], #0x1
    orr r8, r9, r4
    add r4, r8, #0x1
    rsb r8, r2, #0x8
    and r9, r4, #0x1
    eor lr, r8, r9, lsl #0x3
    sub r10, r10, r5
    b L_02141adc
L_02141adc:
    eor lr, lr, #0x8
    rsb r8, r2, #0x8
    add r8, r4, r8, lsr #0x3
    mov r8, r8, lsr #0x1
    mov r8, r8, lsl #0x1
    ldrh r9, [r1, -r8]
    mov r8, #0xff
    and r8, r9, r8, lsl lr
    mov r8, r8, asr lr
    orr r3, r3, r8, lsl r2
    eors r2, r2, #0x8
    streqh r3, [r1], #0x2
    moveq r3, #0x0
    subs r5, r5, #0x1
    bgt L_02141adc
L_02141b18:
    cmp r10, #0x0
    movgt r6, r6, lsl #0x1
    bgt L_02141a78
    b L_02141a64
L_02141b28:
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
}
// clang-format on
