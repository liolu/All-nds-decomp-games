/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_MotionCopy8Delta();
extern void VxVideo_Block8x8_ClearNnz();
// clang-format off
asm void VxVideo_Block8x8_InterDelta(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ffb1a8
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ffb1a8
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ffb1a8
L_01ffb1a8:
    mov r4, #0x8
    bl VxVideo_MotionCopy8Delta
    b VxVideo_Block8x8_ClearNnz
}
// clang-format on
