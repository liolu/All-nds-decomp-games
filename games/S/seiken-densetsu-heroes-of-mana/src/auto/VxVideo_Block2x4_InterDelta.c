/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_MotionCopy2Delta();
// clang-format off
asm void VxVideo_Block2x4_InterDelta(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ffd2fc
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ffd2fc
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ffd2fc
L_01ffd2fc:
    mov r4, #0x4
    bl VxVideo_MotionCopy2Delta
    ldmfd sp!, {pc}
}
// clang-format on
