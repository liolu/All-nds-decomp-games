/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c9294(void);
// clang-format off
asm void func_ov007_020c916c(void) {
    str lr, [sp, #-4]!
    bl func_ov007_020c9294
    add r11, r11, #0x400
    bl func_ov007_020c9294
    sub r11, r11, #0x400
    ldr pc, [sp], #0x4
}
// clang-format on
