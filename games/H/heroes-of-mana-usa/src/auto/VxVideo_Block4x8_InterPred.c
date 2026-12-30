/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_MotionCopy4();
// clang-format off
asm void VxVideo_Block4x8_InterPred(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ffc1cc
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ffc1cc
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ffc1cc
L_01ffc1cc:
    mov r4, #0x8
    bl VxVideo_MotionCopy4
    ldmfd sp!, {pc}
}
// clang-format on
