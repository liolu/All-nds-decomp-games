/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_RefillBits();
// clang-format off
asm void VxVideo_ReadSE(void) {
    clz r10, r3
    mov r3, r3, lsl r10
    add r3, r3, r3
    rsb r9, r10, #0x20
    mov r6, r3, lsr r9
    mov r9, #0x1
    add r6, r6, r9, lsl r10
    tst r6, #0x1
    rsbne r6, r6, #0x1
    mov r6, r6, asr #0x1
    mov r3, r3, lsl r10
    sub r2, r2, r10, lsl #0x1
    subs r2, r2, #0x1
    movge pc, lr
    b VxVideo_RefillBits
}
// clang-format on
