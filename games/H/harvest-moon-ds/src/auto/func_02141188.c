/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02141188(void) {
    b L_0214118c
L_0214118c:
    subs r0, r0, #0x4
    bhs L_0214118c
    bx lr
}
// clang-format on
