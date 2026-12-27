/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c7d5c(void);
void func_ov007_020c9770(void);
// clang-format off
asm void func_ov007_020c7f2c(void) {
    str lr, [sp, #-4]!
    mov r5, #0x14
    mov r6, #0x10
    bl func_ov007_020c7d5c
    bl func_ov007_020c9770
    ldr pc, [sp], #0x4
}
// clang-format on
