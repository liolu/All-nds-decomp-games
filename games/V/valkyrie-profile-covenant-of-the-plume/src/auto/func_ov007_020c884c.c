/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c8988(void);
// clang-format off
asm void func_ov007_020c884c(void) {
    str lr, [sp, #-4]!
    bl func_ov007_020c8988
    add r11, r11, #0x200
    bl func_ov007_020c8988
    sub r11, r11, #0x200
    ldr pc, [sp], #0x4
}
// clang-format on
