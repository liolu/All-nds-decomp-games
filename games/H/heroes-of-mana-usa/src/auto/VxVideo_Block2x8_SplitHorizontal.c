/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_Block2x4_DecodeBlock();
// clang-format off
asm void VxVideo_Block2x8_SplitHorizontal(void) {
    bl VxVideo_Block2x4_DecodeBlock
    ldmia r0, {r4, r5}
    add r4, r4, #0x400
    add r5, r5, #0x200
    stmia r0, {r4, r5}
    bl VxVideo_Block2x4_DecodeBlock
    ldmia r0, {r4, r5}
    sub r4, r4, #0x400
    sub r5, r5, #0x200
    stmia r0, {r4, r5}
    ldmfd sp!, {pc}
}
// clang-format on
