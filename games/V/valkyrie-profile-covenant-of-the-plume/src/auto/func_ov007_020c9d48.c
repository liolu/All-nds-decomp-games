/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c9d34(void);
// clang-format off
asm void func_ov007_020c9d48(void) {
    clz r10, r3
    mov r3, r3, lsl r10
    add r3, r3, r3
    rsb r9, r10, #0x20
    mov r6, r3, lsr r9
    mov r9, #1
    add r6, r6, r9, lsl r10
    tst r6, #1
    rsbne r6, r6, #1
    mov r6, r6, asr #1
    mov r3, r3, lsl r10
    sub r2, r2, r10, lsl #1
    subs r2, r2, #1
    movge pc, lr
    b func_ov007_020c9d34
}
// clang-format on
