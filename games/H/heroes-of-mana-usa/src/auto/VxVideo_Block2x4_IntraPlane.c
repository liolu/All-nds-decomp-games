/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_PredPlane2x4();
// clang-format off
asm void VxVideo_Block2x4_IntraPlane(void) {
    stmfd sp!, {r11, ip}
    bl VxVideo_PredPlane2x4
    ldmfd sp!, {r11, ip, pc}
}
// clang-format on
