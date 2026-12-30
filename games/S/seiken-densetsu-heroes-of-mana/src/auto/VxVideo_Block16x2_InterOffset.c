/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_MotionCopy16Offset();
// clang-format off
asm void VxVideo_Block16x2_InterOffset(void) {
    mov r4, #0x2
    bl VxVideo_MotionCopy16Offset
    ldmfd sp!, {pc}
}
// clang-format on
