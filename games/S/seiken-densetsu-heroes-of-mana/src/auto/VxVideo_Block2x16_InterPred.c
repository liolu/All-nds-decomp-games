/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_MotionCopy2();
// clang-format off
asm void VxVideo_Block2x16_InterPred(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ffcde8
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ffcde8
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ffcde8
L_01ffcde8:
    mov r4, #0x10
    bl VxVideo_MotionCopy2
    ldmfd sp!, {pc}
}
// clang-format on
