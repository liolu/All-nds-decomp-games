/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_IntraPredByMode();
extern void VxVideo_Block16x8_ClearNnz();
// clang-format off
asm void VxVideo_Block16x8_IntraFull(void) {
    mov r4, #0x10
    mov r5, #0x8
    bl VxVideo_IntraPredByMode
    b VxVideo_Block16x8_ClearNnz
}
// clang-format on
