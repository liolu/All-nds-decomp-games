/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_IntraPred4x4Block();
extern void VxVideo_Block16x16_ClearNnz();
// clang-format off
asm void VxVideo_Block16x16_Intra4x4(void) {
    mov r4, #0x10
    mov r5, #0x10
    bl VxVideo_IntraPred4x4Block
    b VxVideo_Block16x16_ClearNnz
}
// clang-format on
