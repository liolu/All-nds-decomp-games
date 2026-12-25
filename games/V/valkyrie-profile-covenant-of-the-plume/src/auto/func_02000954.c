/* compiler: 2.0/sp2p2 */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02000954(void) {
    add ip, r1, r2
L_02000958:
    cmp r1, ip
    blt L_02000964
    b L_02000968
L_02000964:
    stmia r1!, {r0}
L_02000968:
    blt L_02000958
    bx lr
}
// clang-format on
