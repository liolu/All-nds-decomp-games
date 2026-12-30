/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_MotionCopy2Offset();
// clang-format off
asm void VxVideo_Block2x16_InterOffset(void) {
    mov r4, #0x10
    bl VxVideo_MotionCopy2Offset
    ldmfd sp!, {pc}
}
// clang-format on
