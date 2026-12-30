/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_Block8x16_DecodeBlock();
// clang-format off
asm void VxVideo_Block16x16_SplitVertical(void) {
    bl VxVideo_Block8x16_DecodeBlock
    ldmia r0, {r4, r5, r6, r7}
    add r4, r4, #0x8
    add r5, r5, #0x8
    add r6, r6, #0x2
    add r7, r7, #0x1
    stmia r0, {r4, r5, r6, r7}
    bl VxVideo_Block8x16_DecodeBlock
    ldmia r0, {r4, r5, r6, r7}
    sub r4, r4, #0x8
    sub r5, r5, #0x8
    sub r6, r6, #0x2
    sub r7, r7, #0x1
    stmia r0, {r4, r5, r6, r7}
    ldmfd sp!, {pc}
}
// clang-format on
