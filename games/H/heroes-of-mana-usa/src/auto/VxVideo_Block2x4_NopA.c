/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void VxVideo_Block2x4_NopA(void) {
    ldmfd sp!, {pc}
}
// clang-format on
