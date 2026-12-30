/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_MotionCopy8Offset();
extern void VxVideo_Block8x16_ClearNnz();
// clang-format off
asm void VxVideo_Block8x16_InterOffset(void) {
    mov r4, #0x10
    bl VxVideo_MotionCopy8Offset
    b VxVideo_Block8x16_ClearNnz
}
// clang-format on
