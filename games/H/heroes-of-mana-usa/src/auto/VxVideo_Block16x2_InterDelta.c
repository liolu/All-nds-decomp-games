/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_MotionCopy16Delta();
// clang-format off
asm void VxVideo_Block16x2_InterDelta(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ffa650
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ffa650
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ffa650
L_01ffa650:
    mov r4, #0x2
    bl VxVideo_MotionCopy16Delta
    ldmfd sp!, {pc}
}
// clang-format on
