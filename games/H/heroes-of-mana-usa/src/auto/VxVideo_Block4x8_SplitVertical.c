/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_Block2x8_DecodeBlock();
// clang-format off
asm void VxVideo_Block4x8_SplitVertical(void) {
    bl VxVideo_Block2x8_DecodeBlock
    ldmia r0, {r4, r5}
    add r4, r4, #0x2
    add r5, r5, #0x2
    stmia r0, {r4, r5}
    bl VxVideo_Block2x8_DecodeBlock
    ldmia r0, {r4, r5}
    sub r4, r4, #0x2
    sub r5, r5, #0x2
    stmia r0, {r4, r5}
    ldmfd sp!, {pc}
}
// clang-format on
