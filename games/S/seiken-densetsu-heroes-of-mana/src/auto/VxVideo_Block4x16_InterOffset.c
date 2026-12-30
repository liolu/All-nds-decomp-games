/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_MotionCopy4Offset();
// clang-format off
asm void VxVideo_Block4x16_InterOffset(void) {
    mov r4, #0x10
    bl VxVideo_MotionCopy4Offset
    ldmfd sp!, {pc}
}
// clang-format on
