/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void VxVideo_Block8x2_NopB(void) {
    ldmfd sp!, {pc}
}
// clang-format on
