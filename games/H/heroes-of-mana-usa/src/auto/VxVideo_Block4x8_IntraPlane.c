/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_PredPlane4x8();
// clang-format off
asm void VxVideo_Block4x8_IntraPlane(void) {
    stmfd sp!, {r11, ip}
    bl VxVideo_PredPlane4x8
    ldmfd sp!, {r11, ip, pc}
}
// clang-format on
