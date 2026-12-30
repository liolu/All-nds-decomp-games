/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void VxVideo_Block2x8_NopA(void) {
    ldmfd sp!, {pc}
}
// clang-format on
