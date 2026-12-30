/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020c29ac(void) {
    mcr p15, 0, r0, c6, c1, 0
    bx lr
}
// clang-format on
