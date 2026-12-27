/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cb400(void) {
    ldr r4, [r11, #-0x100]
    str r4, [r11], #0x100
    str r4, [r11], #0x100
    str r4, [r11], #0x100
    str r4, [r11], #0x100
    sub r11, r11, #0x400
    mov pc, lr
}
// clang-format on
