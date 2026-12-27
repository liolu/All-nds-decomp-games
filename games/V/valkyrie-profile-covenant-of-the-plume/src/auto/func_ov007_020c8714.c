/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c7d5c(void);
// clang-format off
asm void func_ov007_020c8714(void) {
    str lr, [sp, #-4]!
    mov r5, #0x14
    mov r6, #8
    bl func_ov007_020c7d5c
    ldr pc, [sp], #0x4
}
// clang-format on
