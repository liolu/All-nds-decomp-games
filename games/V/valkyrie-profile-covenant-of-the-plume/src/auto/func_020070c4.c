/* compiler: 2.0/sp2p2 */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020070c4(void) {
    mov r3, #0x0
L_020070c8:
    cmp r3, r2
    blt L_020070d4
    b L_020070d8
L_020070d4:
    strh r0, [r1, r3]
L_020070d8:
    blt L_020070e0
    b L_020070e4
L_020070e0:
    add r3, r3, #0x2
L_020070e4:
    blt L_020070c8
    bx lr
}
// clang-format on
