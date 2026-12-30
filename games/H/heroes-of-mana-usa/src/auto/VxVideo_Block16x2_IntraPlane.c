/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_PredPlane16x2();
// clang-format off
asm void VxVideo_Block16x2_IntraPlane(void) {
    stmfd sp!, {r11, ip}
    bl VxVideo_PredPlane16x2
    ldmfd sp!, {r11, ip, pc}
}
// clang-format on
