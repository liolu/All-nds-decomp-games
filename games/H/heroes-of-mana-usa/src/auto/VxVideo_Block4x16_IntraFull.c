/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_IntraPredByMode();
// clang-format off
asm void VxVideo_Block4x16_IntraFull(void) {
    mov r4, #0x4
    mov r5, #0x10
    bl VxVideo_IntraPredByMode
    ldmfd sp!, {pc}
}
// clang-format on
