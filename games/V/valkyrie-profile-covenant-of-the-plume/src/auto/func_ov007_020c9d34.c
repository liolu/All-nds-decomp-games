/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020c9d34(void) {
    ldrh r10, [r1], #2
    add r2, r2, #0x10
    rsb r9, r2, #0x10
    orr r3, r3, r10, lsl r9
    mov pc, lr
}
// clang-format on
