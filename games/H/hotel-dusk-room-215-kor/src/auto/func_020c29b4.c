/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020c29b4(void) {
    mcr p15, 0, r0, c6, c2, 0
    bx lr
}
// clang-format on
