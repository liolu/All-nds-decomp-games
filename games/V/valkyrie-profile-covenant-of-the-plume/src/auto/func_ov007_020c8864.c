/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c8bd0(void);
// clang-format off
asm void func_ov007_020c8864(void) {
    str lr, [sp, #-4]!
    bl func_ov007_020c8bd0
    add r11, r11, #8
    bl func_ov007_020c8bd0
    sub r11, r11, #8
    ldr pc, [sp], #0x4
}
// clang-format on
