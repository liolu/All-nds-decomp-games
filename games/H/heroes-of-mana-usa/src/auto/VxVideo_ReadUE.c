/* compiler: 2.0/sp1p5 */
/* Hand-written assembly: registers outside the calling convention, shared epilogues. */
// clang-format off
asm void VxVideo_ReadUE(void) {
    clz r10, r3
    mov r3, r3, lsl r10
    add r3, r3, r3
    rsb r9, r10, #32
    mov r6, r3, lsr r9
    mov r9, #1
    add r6, r6, r9, lsl r10
    sub r6, r6, #1
    mov r3, r3, lsl r10
    sub r2, r2, r10, lsl #1
    subs r2, r2, #1
    movge pc, lr
}

asm void VxVideo_RefillBits(void) {
    ldrh r10, [r1], #2
    add r2, r2, #16
    rsb r9, r2, #16
    orr r3, r3, r10, lsl r9
    mov pc, lr
}
// clang-format on
