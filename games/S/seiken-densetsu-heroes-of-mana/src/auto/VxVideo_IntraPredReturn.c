/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void VxVideo_IntraPredReturn(void) {
    ldmfd sp!, {r11, ip, pc}
}
// clang-format on
