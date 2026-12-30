/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void VxVideo_Block16x2_NopB(void) {
    ldmfd sp!, {pc}
}
// clang-format on
