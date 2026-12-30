/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_MotionCopy16Offset();
extern void VxVideo_Block16x8_ClearNnz();
// clang-format off
asm void VxVideo_Block16x8_InterOffset(void) {
    mov r4, #0x8
    bl VxVideo_MotionCopy16Offset
    b VxVideo_Block16x8_ClearNnz
}
// clang-format on
