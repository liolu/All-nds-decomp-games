/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c8758(void);
void func_ov007_020c9770(void);
// clang-format off
asm void func_ov007_020c7f44(void) {
    str lr, [sp, #-4]!
    bl func_ov007_020c8758
    add r11, r11, #0x800
    bl func_ov007_020c8758
    sub r11, r11, #0x800
    bl func_ov007_020c9770
    ldr pc, [sp], #0x4
}
// clang-format on
