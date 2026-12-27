/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c8cdc(void);
// clang-format off
asm void func_ov007_020c8ba0(void) {
    str lr, [sp, #-4]!
    bl func_ov007_020c8cdc
    add r11, r11, #0x200
    bl func_ov007_020c8cdc
    sub r11, r11, #0x200
    ldr pc, [sp], #0x4
}
// clang-format on
