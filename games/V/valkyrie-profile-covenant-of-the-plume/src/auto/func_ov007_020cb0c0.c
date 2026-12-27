/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cb0c0(void) {
    stmfd sp!, {r0, r1, r2, r3, r10, ip, lr}
    mov r0, r11
    ldr r2, [r0, #-0x100]
    sub sp, sp, #0x30
    mov r1, r2, lsl #0x10
    mov r11, r1, lsr #0x18
    and r10, r2, #0xff
    add r1, r10, r11
    add r1, r1, #1
    mov ip, r1, asr #1
    mov r1, r2, lsl #8
    mov r1, r1, lsr #0x18
    add lr, r11, r1
    add lr, lr, #1
    str r10, [sp, #0x2c]
    mov r10, lr, asr #1
    mov r2, r2, lsr #0x18
    add lr, r1, r2
    add lr, lr, #1
    str r11, [sp, #0x28]
    mov r11, lr, asr #1
    sub r9, r0, #0x100
    str r11, [sp, #0x20]
    str r10, [sp, #0x24]
    ldr r4, [r9, #4]
    and r3, r4, #0xff
    add lr, r2, r3
    ldr r10, [sp, #0x24]
    add lr, lr, #1
    mov r5, lr, asr #1
    orr ip, ip, r10, lsl #8
    orr ip, ip, r11, lsl #16
    orr ip, ip, r5, lsl #24
    str r5, [sp, #0x1c]
    str ip, [r0]
    mov ip, r4, lsl #0x10
    mov ip, ip, lsr #0x18
    add lr, r3, ip
    add lr, lr, #1
    mov r8, lr, asr #1
    mov lr, r4, lsl #8
    mov lr, lr, lsr #0x18
    add r5, ip, lr
    add r5, r5, #1
    mov r6, r5, asr #1
    mov r4, r4, lsr #0x18
    str r8, [sp, #0x18]
    ldr r8, [r9, #8]
    add r5, lr, r4
    add r5, r5, #1
    mov r7, r5, asr #1
    and r5, r8, #0xff
    ldr r10, [sp, #0x18]
    add r9, r4, r5
    add r9, r9, #1
    orr r10, r10, r6, lsl #8
    orr r10, r10, r7, lsl #16
    mov r9, r9, asr #1
    orr r10, r10, r9, lsl #24
    str r10, [r0, #4]
    ldr r10, [sp, #0x2c]
    ldr r11, [sp, #0x28]
    add r10, r10, r1
    add r10, r10, r11, lsl #1
    add r10, r10, #2
    mov r10, r10, asr #2
    str r10, [sp, #0x14]
    add r10, r11, r2
    add r10, r10, r1, lsl #1
    add r1, r1, r3
    add r1, r1, r2, lsl #1
    add r1, r1, #2
    add r10, r10, #2
    mov r10, r10, asr #2
    mov r1, r1, asr #2
    add r11, sp, #0xc
    stmia r11, {r1, r10}
    add r1, r2, ip
    add r10, sp, #0x10
    ldmia r10, {r2, r10}
    add r1, r1, r3, lsl #1
    orr r2, r10, r2, lsl #8
    ldr r10, [sp, #0xc]
    add r1, r1, #2
    mov r1, r1, asr #2
    orr r2, r2, r10, lsl #16
    orr r2, r2, r1, lsl #24
    str r2, [r0, #0x100]!
    add r2, r3, lr
    add r3, ip, r4
    add r2, r2, ip, lsl #1
    add r3, r3, lr, lsl #1
    add ip, lr, r5
    add ip, ip, r4, lsl #1
    add ip, ip, #2
    mov lr, ip, asr #2
    mov ip, r8, lsl #0x10
    mov ip, ip, lsr #0x18
    add r4, r4, ip
    add r3, r3, #2
    add r2, r2, #2
    mov r2, r2, asr #2
    mov r3, r3, asr #2
    add r4, r4, r5, lsl #1
    add r4, r4, #2
    orr r10, r2, r3, lsl #8
    orr r10, r10, lr, lsl #16
    mov r4, r4, asr #2
    orr r10, r10, r4, lsl #24
    str r10, [r0, #4]
    ldr r10, [sp, #0x24]
    ldr r11, [sp, #0x20]
    orr r10, r10, r11, lsl #8
    ldr r11, [sp, #0x1c]
    orr r10, r10, r11, lsl #16
    ldr r11, [sp, #0x18]
    orr r10, r10, r11, lsl #24
    str r10, [r0, #0x100]!
    add r10, r5, ip
    add r10, r10, #1
    mov r11, r10, asr #1
    orr r10, r6, r7, lsl #8
    orr r10, r10, r9, lsl #16
    orr r10, r10, r11, lsl #24
    str r11, [sp, #8]
    str r10, [r0, #4]
    ldr r10, [sp, #0x10]
    ldr r11, [sp, #0xc]
    orr r10, r10, r11, lsl #8
    orr r10, r10, r1, lsl #16
    orr r10, r10, r2, lsl #24
    str r10, [r0, #0x100]!
    mov r10, r8, lsl #8
    mov r10, r10, lsr #0x18
    add r5, r5, r10
    add r5, r5, ip, lsl #1
    add r5, r5, #2
    mov r11, r5, asr #2
    orr r5, r3, lr, lsl #8
    orr r5, r5, r4, lsl #16
    orr r5, r5, r11, lsl #24
    str r11, [sp, #4]
    str r5, [r0, #4]
    add r11, sp, #0x1c
    ldmia r11, {r5, r11}
    orr r5, r11, r5, lsl #8
    ldr r11, [sp, #0x18]
    orr r5, r5, r11, lsl #16
    orr r5, r5, r6, lsl #24
    str r5, [r0, #0x100]!
    add r5, ip, r10
    add r5, r5, #1
    mov r11, r5, asr #1
    str r11, [sp]
    ldr r11, [sp, #8]
    orr r5, r7, r9, lsl #8
    orr r5, r5, r11, lsl #16
    ldr r11, [sp]
    orr r5, r5, r11, lsl #24
    str r5, [r0, #4]
    ldr r11, [sp, #0xc]
    orr r5, r11, r1, lsl #8
    orr r5, r5, r2, lsl #16
    orr r5, r5, r3, lsl #24
    str r5, [r0, #0x100]!
    mov r5, r8, lsr #0x18
    add ip, ip, r5
    ldr r11, [sp, #4]
    add ip, ip, r10, lsl #1
    orr r8, lr, r4, lsl #8
    orr r8, r8, r11, lsl #16
    add ip, ip, #2
    mov ip, ip, asr #2
    orr r8, r8, ip, lsl #24
    str r8, [r0, #4]
    add r11, sp, #0x18
    ldmia r11, {r8, r11}
    orr r1, r1, r2, lsl #8
    orr r8, r11, r8, lsl #8
    orr r6, r8, r6, lsl #16
    orr r6, r6, r7, lsl #24
    str r6, [r0, #0x100]!
    ldr r11, [sp, #8]
    add r6, r10, r5
    orr r7, r9, r11, lsl #8
    ldr r11, [sp]
    add r6, r6, #1
    orr r1, r1, r3, lsl #16
    orr r1, r1, lr, lsl #24
    mov r6, r6, asr #1
    orr r7, r7, r11, lsl #16
    orr r6, r7, r6, lsl #24
    str r1, [r0, #0x100]
    str r6, [r0, #4]
    sub r11, r0, #0x700
    ldrb r1, [r11, #0xc]
    ldr r11, [sp, #4]
    add r1, r10, r1
    add r1, r1, r5, lsl #1
    add r1, r1, #2
    mov r1, r1, asr #2
    orr r2, r4, r11, lsl #8
    orr r2, r2, ip, lsl #16
    orr r1, r2, r1, lsl #24
    str r1, [r0, #0x104]
    add sp, sp, #0x30
    sub r11, r0, #0x600
    ldmfd sp!, {r0, r1, r2, r3, r10, ip, pc}
}
// clang-format on
