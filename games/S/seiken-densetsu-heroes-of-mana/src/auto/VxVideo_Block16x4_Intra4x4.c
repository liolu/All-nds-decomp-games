/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_IntraPred4x4Block();
// clang-format off
asm void VxVideo_Block16x4_Intra4x4(void) {
    mov r4, #0x10
    mov r5, #0x4
    bl VxVideo_IntraPred4x4Block
    ldmfd sp!, {pc}
}
// clang-format on
