/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c8248(void);
// clang-format off
asm void func_ov007_020c8360(void) {
    mov r5, #4
    mov r6, #0x10
    stmfd sp!, {r4, r5, r6, r11, ip, lr}
    add r9, r0, #0x3bc
    ldmia r9, {r5, r6}
    b func_ov007_020c8248
}
// clang-format on
