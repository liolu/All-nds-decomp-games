/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_01ff9cb8(void) {
    add ip, r1, r2
L_01ff9cbc:
    cmp r1, ip
    stmltia r1!, {r0}
    blt L_01ff9cbc
    bx lr
}
// clang-format on
