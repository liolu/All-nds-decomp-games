/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_PredPlane8x8();
extern void VxVideo_Block8x8_ClearNnz();
// clang-format off
asm void VxVideo_Block8x8_IntraPlane(void) {
    stmfd sp!, {r11, ip}
    bl VxVideo_PredPlane8x8
    ldmfd sp!, {r11, ip}
    b VxVideo_Block8x8_ClearNnz
}
// clang-format on
