/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_MotionCopy16();
// clang-format off
asm void VxVideo_Block16x4_InterPred(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ffa1cc
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ffa1cc
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ffa1cc
L_01ffa1cc:
    mov r4, #0x4
    bl VxVideo_MotionCopy16
    ldmfd sp!, {pc}
}
// clang-format on
