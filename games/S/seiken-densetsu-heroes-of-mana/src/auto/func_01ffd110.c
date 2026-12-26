/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_01ffd110(void) {
    ldmfd sp!, {pc}
}
// clang-format on
