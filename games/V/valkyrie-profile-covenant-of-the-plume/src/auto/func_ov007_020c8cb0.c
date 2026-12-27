/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c7ff0(void);
// clang-format off
asm void func_ov007_020c8cb0(void) {
    str lr, [sp, #-4]!
    mov r5, #0x14
    mov r6, #2
    bl func_ov007_020c7ff0
    ldr pc, [sp], #0x4
}
// clang-format on
