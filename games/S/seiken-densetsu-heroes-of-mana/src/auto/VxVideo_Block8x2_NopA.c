/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void VxVideo_Block8x2_NopA(void) {
    ldmfd sp!, {pc}
}
// clang-format on
