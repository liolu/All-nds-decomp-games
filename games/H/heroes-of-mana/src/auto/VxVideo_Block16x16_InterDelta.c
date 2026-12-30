/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_MotionCopy16Delta();
extern void VxVideo_Block16x16_ClearNnz();
// clang-format off
asm void VxVideo_Block16x16_InterDelta(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ff98a0
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ff98a0
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ff98a0
L_01ff98a0:
    mov r4, #0x10
    bl VxVideo_MotionCopy16Delta
    b VxVideo_Block16x16_ClearNnz
}
// clang-format on
