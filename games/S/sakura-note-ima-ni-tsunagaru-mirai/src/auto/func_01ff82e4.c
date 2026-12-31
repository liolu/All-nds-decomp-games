/* compiler: 2.0/sp2p2 */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_01ff82e4(void) {
    add ip, r1, r2
L_01ff82e8:
    cmp r1, ip
    blt L_01ff82f4
    b L_01ff82f8
L_01ff82f4:
    stmia r1!, {r0}
L_01ff82f8:
    blt L_01ff82e8
    bx lr
}
// clang-format on
