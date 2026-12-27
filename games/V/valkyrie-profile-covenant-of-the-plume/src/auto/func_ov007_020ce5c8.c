/* compiler: 2.0/sp2p2 */
/* Hand-written assembly: loop counters pushed and popped inside the loops, ip saved. */
// clang-format off
asm void func_ov007_020ce5c8(void) {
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
L_020ce5f4:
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
    bge L_020ce66c
    subs r10, r4, r5
    rsblt r10, r10, #0x0
    cmp r10, lr, lsr #0x8
    bge L_020ce66c
    subs r10, r7, r6
    rsblt r10, r10, #0x0
    cmp r10, lr, lsr #0x8
    bge L_020ce66c
    add r10, r5, r6
    add r10, r10, #0x1
    sub r9, r4, r7
    add r9, r9, #0x4
    mov r9, r9, asr #0x3
    add r5, r9, r10, asr #0x1
    ldrb r5, [ip, r5]
    rsb r6, r9, r10, asr #0x1
    ldrb r6, [ip, r6]
L_020ce66c:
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
    bne L_020ce5f4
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
    bne L_020ce5f4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, ip, pc}
}
// clang-format on
