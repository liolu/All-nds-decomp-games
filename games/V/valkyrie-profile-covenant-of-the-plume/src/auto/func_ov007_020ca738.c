/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020ca738(void) {
    stmfd sp!, {r3, ip, lr}
    ldrb r3, [r11, #-1]!
    ldrb ip, [r11, #0x100]!
    ldrb r9, [r11, #0x100]!
    ldrb r6, [r11, #0x100]!
    add r8, r3, ip
    add r3, r9, r3
    add r3, r3, ip, lsl #1
    add r3, r3, #2
    mov lr, r3, asr #2
    add r3, ip, r9
    add ip, r6, ip
    add r8, r8, #1
    mov r8, r8, asr #1
    add ip, ip, r9, lsl #1
    add r3, r3, #1
    mov r3, r3, asr #1
    add ip, ip, #2
    orr r8, r8, lr, lsl #8
    orr r8, r8, r3, lsl #16
    mov ip, ip, asr #2
    orr r8, r8, ip, lsl #24
    sub lr, r11, #0x300
    str r8, [lr, #1]
    add r8, r9, r6
    add r8, r8, #1
    mov lr, r8, asr #1
    ldrb r8, [r11, #0x100]!
    orr r3, r3, ip, lsl #8
    orr r3, r3, lr, lsl #16
    add r9, r8, r9
    add r9, r9, r6, lsl #1
    add r9, r9, #2
    mov r4, r9, asr #2
    add r9, r6, r8
    add r9, r9, #1
    mov r5, r9, asr #1
    ldrb r9, [r11, #0x100]!
    orr r3, r3, r4, lsl #24
    sub r7, r11, #0x400
    str r3, [r7, #1]
    add r6, r9, r6
    add r6, r6, r8, lsl #1
    add r6, r6, #2
    orr r7, lr, r4, lsl #8
    mov r6, r6, asr #2
    orr r7, r7, r5, lsl #16
    add r3, r8, r9
    add r3, r3, #1
    orr r7, r7, r6, lsl #24
    sub ip, r11, #0x500
    str r7, [ip, #5]
    mov ip, r3, asr #1
    ldrb r3, [r11, #0x100]!
    orr lr, r5, r6, lsl #8
    orr lr, lr, ip, lsl #16
    add r8, r3, r8
    add r8, r8, r9, lsl #1
    add r8, r8, #2
    mov r8, r8, asr #2
    add r4, r9, r3
    add r4, r4, #1
    orr lr, lr, r8, lsl #24
    sub r5, r11, #0x400
    str r7, [r5, #1]
    str lr, [r5, #-0xfb]
    mov r5, r4, asr #1
    ldrb r4, [r11, #0x100]
    orr r8, ip, r8, lsl #8
    orr r8, r8, r5, lsl #16
    add r9, r4, r9
    add r9, r9, r3, lsl #1
    add ip, r3, r4
    add r9, r9, #2
    mov r9, r9, asr #2
    orr r8, r8, r9, lsl #24
    add r3, r4, r3
    add r3, r3, r4, lsl #1
    add ip, ip, #1
    mov ip, ip, asr #1
    add r3, r3, #2
    orr r9, r5, r9, lsl #8
    orr r9, r9, ip, lsl #16
    mov r3, r3, asr #2
    orr r9, r9, r3, lsl #24
    sub r7, r11, #0x200
    str r8, [r7, #-0x1fb]
    str r9, [r7, #-0xfb]
    str lr, [r7, #-0xff]
    str r8, [r7, #1]
    orr r8, ip, r3, lsl #8
    str r9, [r11, #-0xff]
    orr r9, r4, r4, lsl #8
    orr r8, r8, r4, lsl #16
    orr r8, r8, r4, lsl #24
    orr r9, r9, r4, lsl #16
    orr r9, r9, r4, lsl #24
    str r8, [r11, #-0x1fb]
    str r9, [r11, #-0xfb]
    add r11, r11, #1
    stmia r11, {r8, r9}
    str r9, [r11, #0x100]
    str r9, [r11, #0x104]
    sub r11, r11, #0x600
    ldmfd sp!, {r3, ip, pc}
}
// clang-format on
