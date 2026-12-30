/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_IntraPred4x4Block();
// clang-format off
asm void VxVideo_Block8x4_Intra4x4(void) {
    mov r4, #0x8
    mov r5, #0x4
    bl VxVideo_IntraPred4x4Block
    ldmfd sp!, {pc}
}
// clang-format on
