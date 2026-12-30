/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void VxVideo_PredVertical(void) {
    ldr r7, [r0, #-0x8]
    ldr r9, [r0, #0x0]
    mov r10, r5
    add r7, r7, r9
    sub r6, r7, #0x100
L_01ff86f8:
    mov r8, r4
L_01ff86fc:
    ldr r9, [r6], #0x4
    subs r8, r8, #0x4
    str r9, [r7, #0x300]
    str r9, [r7, #0x200]
    str r9, [r7, #0x100]
    str r9, [r7], #0x4
    bne L_01ff86fc
    subs r10, r10, #0x4
    moveq pc, lr
    add r7, r7, #0x400
    sub r6, r6, r4
    sub r7, r7, r4
    b L_01ff86f8
}
// clang-format on
