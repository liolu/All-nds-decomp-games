/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_ReadSE();
extern void VxVideo_PlaneChromaLeaf16x16();
// clang-format off
asm void VxVideo_PlaneChroma16x16(void) {
    stmfd sp!, {lr}
    ldrb r9, [r4, #-0xf2]
    ldrb r10, [r4, #0x6fe]
    add r9, r9, r10
    add r9, r9, #0x1
    mov r5, r9, lsr #0x1
    bl VxVideo_ReadSE
    add r6, r5, r6, lsl #0x1
    strb r6, [r4, #0x70e]
    bl VxVideo_PlaneChromaLeaf16x16
    ldmfd sp!, {pc}
}
// clang-format on
