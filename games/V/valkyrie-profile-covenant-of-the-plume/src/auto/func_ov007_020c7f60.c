/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c81d4(void);
void func_ov007_020c9770(void);
// clang-format off
asm void func_ov007_020c7f60(void) {
    str lr, [sp, #-4]!
    bl func_ov007_020c81d4
    add r11, r11, #8
    bl func_ov007_020c81d4
    sub r11, r11, #8
    bl func_ov007_020c9770
    ldr pc, [sp], #0x4
}
// clang-format on
