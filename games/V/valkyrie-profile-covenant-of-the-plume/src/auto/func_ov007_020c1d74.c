/* compiler: 2.0/sp2p2 */
/* Audio frame decoder, written in assembly. */
// clang-format off
asm void func_ov007_020c1d74(void) {
    mov r6, #0x20
    add r7, r3, #0x200
    mov r8, #0
    mov r9, #0
    mov r10, #0
    mov r11, #0
L_020c1d8c:
    stmia r7!, {r8, r9, r10, r11}
    subs r6, r6, #1
    bne L_020c1d8c
    mov pc, lr
}
// clang-format on
