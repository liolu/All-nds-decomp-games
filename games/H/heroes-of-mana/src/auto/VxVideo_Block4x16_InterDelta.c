/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_MotionCopy4Delta();
// clang-format off
asm void VxVideo_Block4x16_InterDelta(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ffbf50
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ffbf50
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ffbf50
L_01ffbf50:
    mov r4, #0x10
    bl VxVideo_MotionCopy4Delta
    ldmfd sp!, {pc}
}
// clang-format on
