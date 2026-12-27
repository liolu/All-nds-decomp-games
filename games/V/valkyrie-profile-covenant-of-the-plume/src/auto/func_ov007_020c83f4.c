/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c8634(void);
// clang-format off
asm void func_ov007_020c83f4(void) {
    str lr, [sp, #-4]!
    bl func_ov007_020c8634
    add r11, r11, #2
    bl func_ov007_020c8634
    sub r11, r11, #2
    ldr pc, [sp], #0x4
}
// clang-format on
