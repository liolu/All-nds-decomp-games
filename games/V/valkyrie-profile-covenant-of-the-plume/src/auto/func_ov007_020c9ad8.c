/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c9bf8(void);
// clang-format off
asm void func_ov007_020c9ad8(void) {
    tst r3, #0x80000000
    beq func_ov007_020c9bf8
    add r3, r3, r3
    sub r2, r2, #1
}
// clang-format on
