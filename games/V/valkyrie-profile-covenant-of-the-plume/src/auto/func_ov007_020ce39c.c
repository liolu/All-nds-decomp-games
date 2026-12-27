/* compiler: 2.0/sp2p2 */
/* Hand-written assembly: loop counters pushed and popped inside the loops, ip saved. */
// clang-format off
asm void func_ov007_020ce39c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, ip, lr}
    ldr lr, [r0, #0x10]
    ldr ip, [r0, #0x14]
    ldr r1, [r0, #0x4]
    ldr r11, [r0, #0x0]
    ldr r3, [r0, #0xc]
    ldr r2, [r11], #0x4
    ldr r10, [r0, #0x8]
    str r3, [sp, #-0x4]!
    str r2, [r1], #0x4
    sub r10, r10, #0x8
L_020ce3c8:
    str r10, [sp, #-0x4]!
    ldrb r2, [r11], #0x1
    ldrb r3, [r11], #0x1
    ldrb r4, [r11], #0x1
    ldrb r5, [r11], #0x1
    ldrb r6, [r11], #0x1
    ldrb r7, [r11], #0x1
    ldrb r8, [r11], #0x1
    and r9, lr, #0xff
    subs r10, r5, r6
    rsblt r10, r10, #0x0
    cmp r10, r9
    bge L_020ce470
    subs r10, r4, r5
    rsblt r10, r10, #0x0
    cmp r10, lr, lsr #0x8
    bge L_020ce470
    subs r10, r7, r6
    rsblt r10, r10, #0x0
    cmp r10, lr, lsr #0x8
    bge L_020ce470
    add r10, r5, r6
    add r10, r10, #0x1
    subs r9, r3, r5
    sub r5, r4, r7
    add r5, r5, #0x4
    mov r5, r5, asr #0x3
    rsblt r9, r9, #0x0
    cmp r9, lr, lsr #0x8
    addlt r4, r3, r10, asr #0x1
    addlt r4, r4, #0x1
    movlt r4, r4, asr #0x1
    subs r9, r8, r6
    rsblt r9, r9, #0x0
    cmp r9, lr, lsr #0x8
    addlt r7, r8, r10, asr #0x1
    addlt r7, r7, #0x1
    movlt r7, r7, asr #0x1
    rsb r6, r5, r10, asr #0x1
    ldrb r6, [ip, r6]
    add r5, r5, r10, asr #0x1
    ldrb r5, [ip, r5]
L_020ce470:
    ldrb r9, [r11], #0x1
    orr r2, r2, r3, lsl #0x8
    orr r2, r2, r4, lsl #0x10
    orr r2, r2, r5, lsl #0x18
    orr r6, r6, r7, lsl #0x8
    orr r6, r6, r8, lsl #0x10
    orr r6, r6, r9, lsl #0x18
    stmia r1!, {r2, r6}
    ldr r10, [sp], #0x4
    subs r10, r10, #0x8
    bne L_020ce3c8
    ldr r3, [sp], #0x4
    ldr r2, [r11], #0x4
    ldr r10, [r0, #0x8]
    add r11, r11, #0x100
    str r2, [r1], #0x104
    sub r11, r11, r10
    sub r1, r1, r10
    subs r3, r3, #0x1
    ldrne r2, [r11], #0x4
    strne r3, [sp, #-0x4]!
    subne r10, r10, #0x8
    strne r2, [r1], #0x4
    bne L_020ce3c8
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, ip, pc}
}
// clang-format on
