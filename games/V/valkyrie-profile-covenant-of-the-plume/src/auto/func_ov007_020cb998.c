/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cb998(void) {
    stmfd sp!, {ip, lr}
    ldr r7, [r11, #-0x100]
    ldrb ip, [r11, #-0x101]
    and lr, r7, #0xff
    ldrb r9, [r11, #-1]
    mov r4, r7, lsl #0x10
    mov r4, r4, lsr #0x18
    add r5, ip, lr, lsl #1
    add r8, r9, ip, lsl #1
    add r8, r8, lr
    mov r6, r7, lsl #8
    mov r6, r6, lsr #0x18
    add lr, lr, r4, lsl #1
    add r5, r5, r4
    add r4, r4, r6, lsl #1
    add r7, r4, r7, lsr #24
    add r5, r5, #2
    add lr, lr, r6
    add r8, r8, #2
    mov r8, r8, asr #2
    add lr, lr, #2
    mov r5, r5, asr #2
    orr r4, r8, r5, lsl #8
    mov lr, lr, asr #2
    add r7, r7, #2
    mov r7, r7, asr #2
    orr r4, r4, lr, lsl #16
    orr r7, r4, r7, lsl #24
    str r7, [r11]
    ldrb r7, [r11, #0xff]
    add r4, r7, r9, lsl #1
    add ip, r4, ip
    add ip, ip, #2
    mov ip, ip, asr #2
    orr r4, ip, r8, lsl #8
    orr r4, r4, r5, lsl #16
    orr lr, r4, lr, lsl #24
    str lr, [r11, #0x100]!
    ldrb lr, [r11, #0xff]
    add r4, lr, r7, lsl #1
    add r9, r4, r9
    add r9, r9, #2
    mov r9, r9, asr #2
    orr r4, r9, ip, lsl #8
    orr r4, r4, r8, lsl #16
    orr r4, r4, r5, lsl #24
    str r4, [r11, #0x100]!
    ldrb r4, [r11, #0xff]
    add lr, r4, lr, lsl #1
    add r7, lr, r7
    add r7, r7, #2
    mov r7, r7, asr #2
    orr r7, r7, r9, lsl #8
    orr r7, r7, ip, lsl #16
    orr r7, r7, r8, lsl #24
    str r7, [r11, #0x100]
    sub r11, r11, #0x200
    ldmfd sp!, {ip, pc}
}
// clang-format on
