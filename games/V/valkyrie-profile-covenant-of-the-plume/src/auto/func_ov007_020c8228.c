/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c9d48(void);
// clang-format off
asm void func_ov007_020c8228(void) {
    stmfd sp!, {r4, r5, r6, r11, ip, lr}
    bl func_ov007_020c9d48
    mov r5, r6
    bl func_ov007_020c9d48
    add r9, r0, #0x3bc
    ldmia r9, {r7, r8}
    add r5, r5, r7
    add r6, r6, r8
}
// clang-format on
