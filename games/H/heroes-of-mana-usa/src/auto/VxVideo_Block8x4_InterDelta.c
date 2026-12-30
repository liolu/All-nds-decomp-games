/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_MotionCopy8Delta();
// clang-format off
asm void VxVideo_Block8x4_InterDelta(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ffb5bc
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ffb5bc
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ffb5bc
L_01ffb5bc:
    mov r4, #0x4
    bl VxVideo_MotionCopy8Delta
    ldmfd sp!, {pc}
}
// clang-format on
