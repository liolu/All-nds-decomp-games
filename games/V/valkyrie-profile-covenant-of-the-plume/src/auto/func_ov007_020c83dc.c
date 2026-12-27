/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c8e0c(void);
// clang-format off
asm void func_ov007_020c83dc(void) {
    str lr, [sp, #-4]!
    bl func_ov007_020c8e0c
    add r11, r11, #0x800
    bl func_ov007_020c8e0c
    sub r11, r11, #0x800
    ldr pc, [sp], #0x4
}
// clang-format on
