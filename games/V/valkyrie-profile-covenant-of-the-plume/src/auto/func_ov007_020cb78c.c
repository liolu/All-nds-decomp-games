/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cb78c(void) {
    stmfd sp!, {ip, lr}
    ldrb r8, [r11, #-0x101]
    ldrb r7, [r11, #-1]
    ldr r9, [r11, #-0x100]
    add ip, r8, r7
    add ip, ip, #1
    mov lr, ip, asr #1
    and ip, r9, #0xff
    mov r5, r9, lsl #0x10
    mov r5, r5, lsr #0x18
    add r6, r8, ip, lsl #1
    add r4, r7, r8, lsl #1
    add r4, r4, ip
    add ip, ip, r5, lsl #1
    mov r9, r9, lsl #8
    add r9, ip, r9, lsr #24
    add r4, r4, #2
    add r6, r6, r5
    add r6, r6, #2
    mov r4, r4, asr #2
    orr ip, lr, r4, lsl #8
    mov r6, r6, asr #2
    add r9, r9, #2
    mov r9, r9, asr #2
    orr ip, ip, r6, lsl #16
    orr r9, ip, r9, lsl #24
    str r9, [r11]
    ldrb r9, [r11, #0xff]
    add r8, r8, r7, lsl #1
    add r8, r8, r9
    add ip, r7, r9
    add ip, ip, #1
    add r8, r8, #2
    mov r8, r8, asr #2
    mov ip, ip, asr #1
    orr r5, ip, r8, lsl #8
    orr lr, r5, lr, lsl #16
    orr lr, lr, r4, lsl #24
    str lr, [r11, #0x100]!
    ldrb lr, [r11, #0xff]
    add r7, r7, r9, lsl #1
    add r7, r7, lr
    add r4, r9, lr
    add r4, r4, #1
    add r7, r7, #2
    mov r7, r7, asr #2
    mov r4, r4, asr #1
    orr r5, r4, r7, lsl #8
    orr ip, r5, ip, lsl #16
    orr r8, ip, r8, lsl #24
    str r8, [r11, #0x100]!
    ldrb r8, [r11, #0xff]
    add r9, r9, lr, lsl #1
    add ip, lr, r8
    add r8, r9, r8
    add r8, r8, #2
    add ip, ip, #1
    mov ip, ip, asr #1
    mov r8, r8, asr #2
    orr r8, ip, r8, lsl #8
    orr r8, r8, r4, lsl #16
    orr r7, r8, r7, lsl #24
    str r7, [r11, #0x100]
    sub r11, r11, #0x200
    ldmfd sp!, {ip, pc}
}
// clang-format on
