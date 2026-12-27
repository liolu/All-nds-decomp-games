/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cb41c(void) {
    ldrb r6, [r11, #-1]
    orr r6, r6, r6, lsl #8
    orr r6, r6, r6, lsl #16
    str r6, [r11], #0x100
    ldrb r6, [r11, #-1]
    orr r6, r6, r6, lsl #8
    orr r6, r6, r6, lsl #16
    str r6, [r11], #0x100
    ldrb r6, [r11, #-1]
    orr r6, r6, r6, lsl #8
    orr r6, r6, r6, lsl #16
    str r6, [r11], #0x100
    ldrb r6, [r11, #-1]
    orr r6, r6, r6, lsl #8
    orr r6, r6, r6, lsl #16
    str r6, [r11], #0x100
    sub r11, r11, #0x400
    mov pc, lr
}
// clang-format on
