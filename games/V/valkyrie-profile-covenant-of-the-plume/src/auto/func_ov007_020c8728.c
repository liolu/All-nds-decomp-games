/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c887c(void);
// clang-format off
asm void func_ov007_020c8728(void) {
    str lr, [sp, #-4]!
    bl func_ov007_020c887c
    add r11, r11, #0x400
    bl func_ov007_020c887c
    sub r11, r11, #0x400
    ldr pc, [sp], #0x4
}
// clang-format on
