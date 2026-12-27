/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cab34(void) {
    stmfd sp!, {r0, r1, r2, r3, r10, ip, lr}
    sub r0, r11, #0x100
    ldmia r0, {r2, r7}
    ldrb r3, [r0, #-1]
    and r9, r2, #0xff
    sub sp, sp, #0x34
    add r1, r3, r9
    add r1, r1, #1
    str r3, [sp, #0x30]
    mov r3, r1, asr #1
    mov r1, r2, lsl #0x10
    mov r10, r1, lsr #0x18
    add r1, r9, r10
    add r1, r1, #1
    str r3, [sp, #0x2c]
    mov r3, r1, asr #1
    mov r1, r2, lsl #8
    str r3, [sp, #0x28]
    mov r1, r1, lsr #0x18
    add r3, r10, r1
    add r3, r3, #1
    mov lr, r3, asr #1
    mov r2, r2, lsr #0x18
    add r3, r1, r2
    add r3, r3, #1
    mov r4, r3, asr #1
    ldr r3, [sp, #0x2c]
    ldr r11, [sp, #0x28]
    orr r3, r3, r11, lsl #8
    orr r3, r3, lr, lsl #16
    orr r3, r3, r4, lsl #24
    str r3, [r0, #0x100]!
    and r3, r7, #0xff
    add ip, r2, r3
    add ip, ip, #1
    mov r5, ip, asr #1
    mov ip, r7, lsl #0x10
    mov ip, ip, lsr #0x18
    add r6, r3, ip
    add r6, r6, #1
    mov r8, r6, asr #1
    mov r6, r7, lsl #8
    mov r6, r6, lsr #0x18
    str r8, [sp, #0x24]
    add r8, ip, r6
    add r8, r8, #1
    mov r11, r8, asr #1
    add r8, sp, #0x1c
    mov r7, r7, lsr #0x18
    stmia r8, {r7, r11}
    ldr r8, [sp, #0x24]
    add r7, r6, r7
    add r7, r7, #1
    orr r8, r5, r8, lsl #8
    orr r8, r8, r11, lsl #16
    mov r7, r7, asr #1
    orr r7, r8, r7, lsl #24
    str r7, [r0, #4]
    ldrb r7, [r0, #-1]
    ldr r8, [sp, #0x30]
    str r7, [sp, #0x18]
    add r7, r7, r9
    add r7, r7, r8, lsl #1
    add r8, r8, r10
    add r8, r8, r9, lsl #1
    add r9, r9, r1
    add r9, r9, r10, lsl #1
    add r10, r10, r2
    add r10, r10, r1, lsl #1
    add r1, r1, r3
    add r8, r8, #2
    add r7, r7, #2
    mov r7, r7, asr #2
    mov r8, r8, asr #2
    add r1, r1, r2, lsl #1
    add r9, r9, #2
    mov r9, r9, asr #2
    add r2, r2, ip
    orr r11, r7, r8, lsl #8
    add r10, r10, #2
    mov r10, r10, asr #2
    orr r11, r11, r9, lsl #16
    add r2, r2, r3, lsl #1
    add r2, r2, #2
    orr r11, r11, r10, lsl #24
    str r11, [r0, #0x100]!
    mov r2, r2, asr #2
    str r2, [sp, #0x14]
    add r2, r3, r6
    add r2, r2, ip, lsl #1
    add r2, r2, #2
    mov r2, r2, asr #2
    str r2, [sp, #0x10]
    ldr r2, [sp, #0x1c]
    add r1, r1, #2
    add r2, ip, r2
    add r2, r2, r6, lsl #1
    add r2, r2, #2
    mov r3, r2, asr #2
    ldr r2, [sp, #0x14]
    mov r1, r1, asr #2
    orr ip, r1, r2, lsl #8
    ldr r2, [sp, #0x10]
    orr r6, r10, r1, lsl #8
    orr r2, ip, r2, lsl #16
    orr r2, r2, r3, lsl #24
    str r2, [r0, #4]
    ldrb r2, [r0, #-1]
    ldr r3, [sp, #0x30]
    str r2, [sp, #0xc]
    add r2, r2, r3
    ldr r3, [sp, #0x18]
    add r2, r2, r3, lsl #1
    add r2, r2, #2
    mov r2, r2, asr #2
    ldr r3, [sp, #0x2c]
    str r2, [sp, #8]
    orr r2, r2, r3, lsl #8
    ldr r3, [sp, #0x28]
    orr r2, r2, r3, lsl #16
    orr r2, r2, lr, lsl #24
    str r2, [r0, #0x100]!
    ldr r3, [sp, #0x24]
    orr r2, r4, r5, lsl #8
    ldr r11, [sp, #0x20]
    orr r2, r2, r3, lsl #16
    orr r2, r2, r11, lsl #24
    str r2, [r0, #4]
    ldrb r3, [r0, #-1]
    ldr r2, [sp, #0x18]
    add ip, r3, r2
    ldr r2, [sp, #0xc]
    add r2, ip, r2, lsl #1
    add r2, r2, #2
    mov ip, r2, asr #2
    orr r2, ip, r7, lsl #8
    orr r2, r2, r8, lsl #16
    orr r2, r2, r9, lsl #24
    str r2, [r0, #0x100]!
    ldr r2, [sp, #0x14]
    orr r6, r6, r2, lsl #16
    ldr r2, [sp, #0x10]
    orr r2, r6, r2, lsl #24
    str r2, [r0, #4]
    ldrb r6, [r0, #-1]
    ldr r2, [sp, #0xc]
    ldr r11, [sp, #8]
    add r2, r6, r2
    add r2, r2, r3, lsl #1
    add r2, r2, #2
    mov r2, r2, asr #2
    str r2, [sp, #4]
    orr r2, r2, r11, lsl #8
    ldr r11, [sp, #0x2c]
    orr r2, r2, r11, lsl #16
    ldr r11, [sp, #0x28]
    orr r2, r2, r11, lsl #24
    str r2, [r0, #0x100]!
    orr r2, lr, r4, lsl #8
    ldr r11, [sp, #0x24]
    orr r2, r2, r5, lsl #16
    orr r2, r2, r11, lsl #24
    str r2, [r0, #4]
    ldrb r11, [r0, #-1]
    add r2, r11, r3
    add r2, r2, r6, lsl #1
    add r2, r2, #2
    mov r2, r2, asr #2
    str r2, [sp]
    orr r2, r2, ip, lsl #8
    orr r2, r2, r7, lsl #16
    orr r2, r2, r8, lsl #24
    str r2, [r0, #0x100]!
    orr r2, r9, r10, lsl #8
    orr r3, r2, r1, lsl #16
    ldr r2, [sp, #0x14]
    orr r2, r3, r2, lsl #24
    str r2, [r0, #4]
    ldrb r2, [r0, #-1]
    add r3, r2, r6
    add r3, r3, r11, lsl #1
    add r3, r3, #2
    ldr r6, [sp, #4]
    mov r3, r3, asr #2
    orr r3, r3, r6, lsl #8
    ldr r6, [sp, #8]
    orr r3, r3, r6, lsl #16
    ldr r6, [sp, #0x2c]
    orr r3, r3, r6, lsl #24
    str r3, [r0, #0x100]!
    ldr r3, [sp, #0x28]
    orr r3, r3, lr, lsl #8
    orr r3, r3, r4, lsl #16
    orr r3, r3, r5, lsl #24
    str r3, [r0, #4]
    ldrb r3, [r0, #-1]
    add r3, r3, r11
    add r2, r3, r2, lsl #1
    add r2, r2, #2
    mov r2, r2, asr #2
    ldr r3, [sp]
    orr r2, r2, r3, lsl #8
    orr r2, r2, ip, lsl #16
    orr r2, r2, r7, lsl #24
    add r0, r0, #0x100
    str r2, [r0]
    orr r2, r8, r9, lsl #8
    orr r2, r2, r10, lsl #16
    orr r1, r2, r1, lsl #24
    str r1, [r0, #4]
    add sp, sp, #0x34
    sub r11, r0, #0x700
    ldmfd sp!, {r0, r1, r2, r3, r10, ip, pc}
}
// clang-format on
