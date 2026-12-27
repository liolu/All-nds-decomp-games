/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c938c(void);
// clang-format off
asm void func_ov007_020c927c(void) {
    str lr, [sp, #-4]!
    bl func_ov007_020c938c
    add r11, r11, #0x200
    bl func_ov007_020c938c
    sub r11, r11, #0x200
    ldr pc, [sp], #0x4
}
// clang-format on
