/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_ReadSE();
extern void VxVideo_PlaneChroma16x16();
extern void VxVideo_PlaneLuma16x16();
// clang-format off
asm void VxVideo_PredPlane16x16(void) {
    stmfd sp!, {lr}
    ldr r4, [r0, #-0x8]
    ldr r9, [r0, #0x0]
    add r4, r4, r9
    ldrb r9, [r4, #-0xf1]
    ldrb r10, [r4, #0xeff]
    add r9, r9, r10
    add r9, r9, #0x1
    mov r5, r9, lsr #0x1
    bl VxVideo_ReadSE
    add r6, r5, r6, lsl #0x1
    strb r6, [r4, #0xf0f]
    bl VxVideo_PlaneLuma16x16
    ldr r4, [r0, #-0x4]
    ldr r9, [r0, #0x4]
    add r4, r4, r9
    bl VxVideo_PlaneChroma16x16
    add r4, r4, #0x1
    bl VxVideo_PlaneChroma16x16
    ldmfd sp!, {pc}
}
// clang-format on
