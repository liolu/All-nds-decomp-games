/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void VxVideo_IntraPred4x4Return(void) {
    ldmfd sp!, {r11, ip, pc}
}
// clang-format on
