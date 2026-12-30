/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_Block8x4_DecodeBlock();
// clang-format off
asm void VxVideo_Block16x4_SplitVertical(void) {
    bl VxVideo_Block8x4_DecodeBlock
    ldmia r0, {r4, r5}
    add r4, r4, #0x8
    add r5, r5, #0x8
    stmia r0, {r4, r5}
    bl VxVideo_Block8x4_DecodeBlock
    ldmia r0, {r4, r5}
    sub r4, r4, #0x8
    sub r5, r5, #0x8
    stmia r0, {r4, r5}
    ldmfd sp!, {pc}
}
// clang-format on
