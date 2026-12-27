/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c8228(void);
// clang-format off
asm void func_ov007_020c83b4(void) {
    str lr, [sp, #-4]!
    mov r5, #0x10
    mov r6, #0x10
    bl func_ov007_020c8228
    ldr pc, [sp], #0x4
}
// clang-format on
