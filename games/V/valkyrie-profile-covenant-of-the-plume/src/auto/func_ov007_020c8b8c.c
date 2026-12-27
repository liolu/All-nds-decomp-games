/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c7ff0(void);
// clang-format off
asm void func_ov007_020c8b8c(void) {
    str lr, [sp, #-4]!
    mov r5, #0x14
    mov r6, #4
    bl func_ov007_020c7ff0
    ldr pc, [sp], #0x4
}
// clang-format on
