/* compiler: 2.0/sp2p2 */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0200713c(void) {
    add ip, r1, r2
L_02007140:
    cmp r1, ip
    blt L_0200714c
    b L_02007150
L_0200714c:
    ldmia r0!, {r2}
L_02007150:
    blt L_02007158
    b L_0200715c
L_02007158:
    stmia r1!, {r2}
L_0200715c:
    blt L_02007140
    bx lr
}
// clang-format on
