/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_PredPlane2x16();
// clang-format off
asm void VxVideo_Block2x16_IntraPlane(void) {
    stmfd sp!, {r11, ip}
    bl VxVideo_PredPlane2x16
    ldmfd sp!, {r11, ip, pc}
}
// clang-format on
