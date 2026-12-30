/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_ReadSE();
extern void VxVideo_PlaneChromaLeaf4x8();
// clang-format off
asm void VxVideo_PlaneChroma4x8(void) {
    stmfd sp!, {lr}
    ldrb r9, [r4, #-0xfe]
    ldrb r10, [r4, #0x2fe]
    add r9, r9, r10
    add r9, r9, #0x1
    mov r5, r9, lsr #0x1
    bl VxVideo_ReadSE
    add r6, r5, r6, lsl #0x1
    strb r6, [r4, #0x302]
    bl VxVideo_PlaneChromaLeaf4x8
    ldmfd sp!, {pc}
}
// clang-format on
