/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cb6ec(void) {
    ldrb r5, [r11, #-1]
    ldrb r6, [r11, #0xff]
    add r4, r5, r6
    add r4, r4, #1
    mov r4, r4, asr #1
    ldrb r7, [r11, #0x1ff]!
    add r5, r5, r6, lsl #1
    add r5, r5, r7
    add r5, r5, #2
    mov r5, r5, asr #2
    orr r4, r4, r5, lsl #8
    add r5, r6, r7
    add r5, r5, #1
    mov r5, r5, asr #1
    orr r4, r4, r5, lsl #16
    ldrb r8, [r11, #0x100]!
    add r6, r6, r7, lsl #1
    add r6, r6, r8
    add r6, r6, #2
    mov r6, r6, asr #2
    orr r4, r4, r6, lsl #24
    orr r5, r5, r6, lsl #8
    add r6, r7, r8
    add r6, r6, #1
    mov r6, r6, asr #1
    orr r5, r5, r6, lsl #16
    add r7, r7, r8, lsl #1
    add r7, r7, r8
    add r7, r7, #2
    mov r7, r7, asr #2
    orr r5, r5, r7, lsl #24
    orr r6, r6, r7, lsl #8
    orr r8, r8, r8, lsl #8
    orr r6, r6, r8, lsl #16
    orr r8, r8, r8, lsl #16
    str r8, [r11, #1]!
    str r6, [r11, #-0x100]!
    str r5, [r11, #-0x100]!
    str r4, [r11, #-0x100]!
    mov pc, lr
}
// clang-format on
