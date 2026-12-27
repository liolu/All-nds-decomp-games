/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cb590(void) {
    mov r6, #0
    ldr r4, [r11, #-0x100]
    add r6, r6, r4, lsr #24
    mov r4, r4, lsl #8
    add r6, r6, r4, lsr #24
    mov r4, r4, lsl #8
    add r6, r6, r4, lsr #24
    mov r4, r4, lsl #8
    add r6, r6, r4, lsr #24
    sub r11, r11, #1
    ldrb r4, [r11], #0x100
    add r6, r6, r4
    ldrb r4, [r11], #0x100
    add r6, r6, r4
    ldrb r4, [r11], #0x100
    add r6, r6, r4
    ldrb r4, [r11], #1
    add r6, r6, r4
    add r6, r6, #4
    mov r6, r6, asr #3
    orr r6, r6, r6, lsl #8
    orr r6, r6, r6, lsl #16
    str r6, [r11], #-0x100
    str r6, [r11], #-0x100
    str r6, [r11], #-0x100
    str r6, [r11]
    mov pc, lr
}
// clang-format on
