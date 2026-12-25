/* compiler: 2.0/sp2p2 */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02007120(void) {
    add ip, r1, r2
L_02007124:
    cmp r1, ip
    blt L_02007130
    b L_02007134
L_02007130:
    stmia r1!, {r0}
L_02007134:
    blt L_02007124
    bx lr
}
// clang-format on
