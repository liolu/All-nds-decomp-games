/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_ReadUE();
// clang-format off
asm void VxVideo_Block16x16_DecodeBlock(void) {
    stmfd sp!, {lr}
    bl VxVideo_ReadUE
    sub r7, pc, #0x70
    ldr r6, [r7, r6, lsl #0x2]
    mov pc, r6
}
// clang-format on
