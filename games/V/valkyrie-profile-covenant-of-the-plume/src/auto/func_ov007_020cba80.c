/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cba80(void) {
    stmfd sp!, {r2, r3, r10, lr}
    ldr r9, [r11, #-0x100]
    sub r2, r11, #0x100
    mov r3, r9, lsl #0x10
    mov r6, r3, lsr #0x18
    and r7, r9, #0xff
    add r3, r7, r6
    add r3, r3, #1
    mov r8, r3, asr #1
    mov r3, r9, lsl #8
    mov ip, r3, lsr #0x18
    add r3, r6, ip
    mov r9, r9, lsr #0x18
    add r3, r3, #1
    mov lr, r3, asr #1
    add r3, ip, r9
    add r3, r3, #1
    mov r4, r3, asr #1
    ldr r3, [r2, #4]
    add r7, r7, r6, lsl #1
    and r2, r3, #0xff
    add r5, r9, r2
    add r6, r6, ip, lsl #1
    add r7, r7, ip
    orr r8, r8, lr, lsl #8
    add r5, r5, #1
    mov r5, r5, asr #1
    orr r8, r8, r4, lsl #16
    orr r8, r8, r5, lsl #24
    add ip, ip, r9, lsl #1
    str r8, [r11]
    add r7, r7, #2
    mov r8, r7, asr #2
    add ip, ip, r2
    add ip, ip, #2
    add r6, r6, r9
    mov r7, ip, asr #2
    mov ip, r3, lsl #0x10
    mov ip, ip, lsr #0x18
    add r6, r6, #2
    add r9, r9, r2, lsl #1
    add r9, r9, ip
    mov r6, r6, asr #2
    orr r8, r8, r6, lsl #8
    add r9, r9, #2
    mov r9, r9, asr #2
    orr r8, r8, r7, lsl #16
    orr r8, r8, r9, lsl #24
    str r8, [r11, #0x100]!
    add r8, r2, ip
    add r2, r2, ip, lsl #1
    mov r3, r3, lsl #8
    add r2, r2, r3, lsr #24
    add r8, r8, #1
    orr lr, lr, r4, lsl #8
    orr lr, lr, r5, lsl #16
    mov r8, r8, asr #1
    add r2, r2, #2
    orr r3, r6, r7, lsl #8
    orr r9, r3, r9, lsl #16
    mov r2, r2, asr #2
    orr lr, lr, r8, lsl #24
    str lr, [r11, #0x100]!
    orr r9, r9, r2, lsl #24
    str r9, [r11, #0x100]
    sub r11, r11, #0x200
    ldmfd sp!, {r2, r3, r10, pc}
}
// clang-format on
