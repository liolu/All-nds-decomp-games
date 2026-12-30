/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_IntraPred4x4Block();
// clang-format off
asm void VxVideo_Block4x16_Intra4x4(void) {
    mov r4, #0x4
    mov r5, #0x10
    bl VxVideo_IntraPred4x4Block
    ldmfd sp!, {pc}
}
// clang-format on
