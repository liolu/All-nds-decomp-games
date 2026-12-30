/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_IntraPredByMode();
extern void VxVideo_Block8x16_ClearNnz();
// clang-format off
asm void VxVideo_Block8x16_IntraFull(void) {
    mov r4, #0x8
    mov r5, #0x10
    bl VxVideo_IntraPredByMode
    b VxVideo_Block8x16_ClearNnz
}
// clang-format on
