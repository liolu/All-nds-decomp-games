/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c9184(void);
// clang-format off
asm void func_ov007_020c861c(void) {
    str lr, [sp, #-4]!
    bl func_ov007_020c9184
    add r11, r11, #0x800
    bl func_ov007_020c9184
    sub r11, r11, #0x800
    ldr pc, [sp], #0x4
}
// clang-format on
