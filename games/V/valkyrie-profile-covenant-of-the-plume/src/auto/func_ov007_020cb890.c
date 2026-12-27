/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cb890(void) {
    stmfd sp!, {r1, r2, r3, ip, lr}
    ldr lr, [r11, #-0x100]
    ldrb r3, [r11, #-0x101]
    and r1, lr, #0xff
    mov r7, lr, lsr #0x18
    add r2, r3, r1
    add r2, r2, #1
    mov r4, r2, asr #1
    mov r2, lr, lsl #0x10
    mov r2, r2, lsr #0x18
    add ip, r1, r2
    add ip, ip, #1
    mov r5, ip, asr #1
    mov ip, lr, lsl #8
    mov ip, ip, lsr #0x18
    add r6, r2, ip
    add r6, r6, #1
    add lr, ip, r7
    add lr, lr, #1
    mov r6, r6, asr #1
    orr r8, r4, r5, lsl #8
    orr r8, r8, r6, lsl #16
    mov lr, lr, asr #1
    orr lr, r8, lr, lsl #24
    str lr, [r11]
    ldrb lr, [r11, #-1]
    add r9, r3, r1, lsl #1
    add r9, r9, r2
    add r8, lr, r3, lsl #1
    add r8, r8, r1
    add r1, r1, r2, lsl #1
    add r2, r2, ip, lsl #1
    add r1, r1, ip
    add r8, r8, #2
    add r9, r9, #2
    mov r9, r9, asr #2
    mov r8, r8, asr #2
    add r1, r1, #2
    add r2, r2, r7
    add r2, r2, #2
    mov r1, r1, asr #2
    orr ip, r8, r9, lsl #8
    orr ip, ip, r1, lsl #16
    mov r2, r2, asr #2
    orr r2, ip, r2, lsl #24
    str r2, [r11, #0x100]!
    ldrb r2, [r11, #-1]
    add r3, r3, lr, lsl #1
    add r3, r3, r2
    add r3, r3, #2
    mov r3, r3, asr #2
    orr r3, r3, r4, lsl #8
    orr r3, r3, r5, lsl #16
    orr r3, r3, r6, lsl #24
    str r3, [r11, #0x100]!
    ldrb r3, [r11, #-1]
    add r2, lr, r2, lsl #1
    add r2, r2, r3
    add r2, r2, #2
    mov r2, r2, asr #2
    orr r2, r2, r8, lsl #8
    orr r2, r2, r9, lsl #16
    orr r1, r2, r1, lsl #24
    str r1, [r11, #0x100]
    sub r11, r11, #0x200
    ldmfd sp!, {r1, r2, r3, ip, pc}
}
// clang-format on
