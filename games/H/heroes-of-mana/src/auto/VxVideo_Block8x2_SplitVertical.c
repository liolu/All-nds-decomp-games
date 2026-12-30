/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_Block4x2_DecodeBlock();
// clang-format off
asm void VxVideo_Block8x2_SplitVertical(void) {
    bl VxVideo_Block4x2_DecodeBlock
    ldmia r0, {r4, r5}
    add r4, r4, #0x4
    add r5, r5, #0x4
    stmia r0, {r4, r5}
    bl VxVideo_Block4x2_DecodeBlock
    ldmia r0, {r4, r5}
    sub r4, r4, #0x4
    sub r5, r5, #0x4
    stmia r0, {r4, r5}
    ldmfd sp!, {pc}
}
// clang-format on
