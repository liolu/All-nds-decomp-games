/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_01ff9d1c(void) {
    add ip, r1, r2
L_01ff9d20:
    cmp r1, ip
    blt L_do1
    b L_skip1
L_do1:
    stmia r1!, {r0}
L_skip1:
    blt L_01ff9d20
    bx lr
}
// clang-format on
