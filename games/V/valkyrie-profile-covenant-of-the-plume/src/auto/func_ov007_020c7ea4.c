/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c7d7c(void);
void func_ov007_020c9770(void);
// clang-format off
asm void func_ov007_020c7ea4(void) {
    str lr, [sp, #-4]!
    mov r5, #4
    mov r6, #0x10
    add lr, pc, #0xc
    stmfd sp!, {r4, r5, r6, r11, ip, lr}
    add r9, r0, #0x3bc
    ldmia r9, {r5, r6}
    b func_ov007_020c7d7c
    bl func_ov007_020c9770
    ldr pc, [sp], #0x4
}
// clang-format on
