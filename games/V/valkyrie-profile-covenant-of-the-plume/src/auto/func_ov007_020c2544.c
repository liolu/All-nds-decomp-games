/* compiler: 2.0/sp2p2 */
/* Audio frame decoder, written in assembly. */
// clang-format off
asm void func_ov007_020c2544(void) {
    add r8, r1, #0x8c0
    ldr r7, [r8, #0xc30]
    mov r9, #1
    str r7, [r1, #0x68]
    mov r7, #8
    str r9, [r1, #0x6c]
    add r8, r1, #0x78
    mov r9, #0
L_020c2564:
    str r9, [r8], #4
    subs r7, r7, #1
    bne L_020c2564
    mov pc, lr
}
// clang-format on
