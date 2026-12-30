/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void VxVideo_PredHorizontal(void) {
    ldr r7, [r0, #-0x8]
    ldr r9, [r0, #0x0]
    mov r10, r5
    add r7, r7, r9
    sub r6, r7, #0x1
L_01ff8744:
    ldrb r9, [r6, #0x0]
    mov r8, r4
    orr r9, r9, r9, lsl #0x8
    orr r9, r9, r9, lsl #0x10
L_01ff8754:
    str r9, [r7], #0x4
    subs r8, r8, #0x4
    bne L_01ff8754
    subs r10, r10, #0x1
    moveq pc, lr
    add r6, r6, #0x100
    add r7, r7, #0x100
    sub r7, r7, r4
    b L_01ff8744
}
// clang-format on
