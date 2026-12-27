/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cae88(void) {
    stmfd sp!, {r0, r1, r2, r3, r10, ip, lr}
    sub sp, sp, #4
    ldr r6, [r11, #-0x100]
    ldrb r5, [r11, #-1]
    ldrb r4, [r11, #-0x101]
    and r3, r6, #0xff
    mov r2, r6, lsl #0x10
    mov ip, r2, lsr #0x18
    add r2, r4, ip
    add r1, r5, r3
    add r2, r2, r3, lsl #1
    mov lr, r6, lsl #8
    mov lr, lr, lsr #0x18
    add r3, r3, lr
    add r3, r3, ip, lsl #1
    mov r6, r6, lsr #0x18
    add r1, r1, r4, lsl #1
    add r1, r1, #2
    add ip, ip, r6
    add r2, r2, #2
    mov r2, r2, asr #2
    add ip, ip, lr, lsl #1
    mov r1, r1, asr #2
    add r3, r3, #2
    mov r3, r3, asr #2
    orr r8, r1, r2, lsl #8
    add ip, ip, #2
    mov ip, ip, asr #2
    orr r8, r8, r3, lsl #16
    orr r8, r8, ip, lsl #24
    str r8, [sp]
    str r8, [r11]
    sub r7, r11, #0x100
    ldr r7, [r7, #4]
    orr r0, r3, ip, lsl #8
    and r8, r7, #0xff
    mov r9, r7, lsl #0x10
    mov r9, r9, lsr #0x18
    add lr, lr, r8
    add lr, lr, r6, lsl #1
    mov r10, r7, lsl #8
    mov r10, r10, lsr #0x18
    add r6, r6, r9
    add r6, r6, r8, lsl #1
    add r8, r8, r10
    add r7, r9, r7, lsr #24
    add lr, lr, #2
    mov lr, lr, asr #2
    add r7, r7, r10, lsl #1
    add r8, r8, r9, lsl #1
    add r6, r6, #2
    mov r6, r6, asr #2
    add r8, r8, #2
    mov r8, r8, asr #2
    orr r9, lr, r6, lsl #8
    add r7, r7, #2
    mov r7, r7, asr #2
    orr r9, r9, r8, lsl #16
    orr r7, r9, r7, lsl #24
    str r7, [r11, #4]
    ldrb r7, [r11, #0xff]
    orr r10, ip, lr, lsl #8
    orr r10, r10, r6, lsl #16
    add r4, r7, r4
    add r4, r4, r5, lsl #1
    add r4, r4, #2
    mov r4, r4, asr #2
    orr r9, r4, r1, lsl #8
    orr r9, r9, r2, lsl #16
    orr r8, r10, r8, lsl #24
    str r8, [r11, #0x104]
    orr r9, r9, r3, lsl #24
    str r9, [r11, #0x100]!
    ldrb r8, [r11, #0xff]
    orr r0, r0, lr, lsl #16
    orr r6, r0, r6, lsl #24
    add r5, r8, r5
    add r5, r5, r7, lsl #1
    add r5, r5, #2
    mov r5, r5, asr #2
    orr r10, r5, r4, lsl #8
    orr r10, r10, r1, lsl #16
    orr r10, r10, r2, lsl #24
    str r6, [r11, #0x104]
    str r10, [r11, #0x100]!
    ldrb r6, [r11, #0xff]
    orr r2, r2, r3, lsl #8
    orr r2, r2, ip, lsl #16
    add r7, r6, r7
    add r7, r7, r8, lsl #1
    add r7, r7, #2
    mov r7, r7, asr #2
    orr r0, r7, r5, lsl #8
    orr r0, r0, r4, lsl #16
    orr r1, r0, r1, lsl #24
    orr r2, r2, lr, lsl #24
    add r11, r11, #0x100
    stmia r11, {r1, r2}
    ldrb r2, [r11, #0xff]
    add r3, r2, r8
    add r3, r3, r6, lsl #1
    add r3, r3, #2
    mov r3, r3, asr #2
    orr ip, r3, r7, lsl #8
    orr ip, ip, r5, lsl #16
    orr ip, ip, r4, lsl #24
    str ip, [r11, #0x100]!
    ldr r8, [sp]
    str r8, [r11, #4]
    ldrb ip, [r11, #0xff]
    add lr, ip, r6
    add lr, lr, r2, lsl #1
    add lr, lr, #2
    mov lr, lr, asr #2
    orr r4, lr, r3, lsl #8
    orr r4, r4, r7, lsl #16
    orr r4, r4, r5, lsl #24
    add r11, r11, #0x100
    stmia r11, {r4, r9}
    ldrb r4, [r11, #0xff]
    add r11, r11, #0x100
    add r2, r4, r2
    add r2, r2, ip, lsl #1
    add r2, r2, #2
    mov r2, r2, asr #2
    orr r5, r2, lr, lsl #8
    orr r5, r5, r3, lsl #16
    orr r5, r5, r7, lsl #24
    stmia r11, {r5, r10}
    ldrb r5, [r11, #0xff]
    add ip, r5, ip
    add ip, ip, r4, lsl #1
    add ip, ip, #2
    mov ip, ip, asr #2
    orr r2, ip, r2, lsl #8
    orr r2, r2, lr, lsl #16
    orr r2, r2, r3, lsl #24
    str r2, [r11, #0x100]
    str r1, [r11, #0x104]
    sub r11, r11, #0x600
    add sp, sp, #4
    ldmfd sp!, {r0, r1, r2, r3, r10, ip, pc}
}
// clang-format on
