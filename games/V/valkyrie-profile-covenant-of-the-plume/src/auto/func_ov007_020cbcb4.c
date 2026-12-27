/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020cbc74(void);
// clang-format off
asm void func_ov007_020cbcb4(void) {
    add ip, ip, r5, lsl #2
    ldr r8, [ip], #4
    and r5, r8, #0xff
    mov r7, r8, lsr #8
    smulbb r7, r6, r7
    add r8, r0, #0x1b4
    str r7, [r8, r5, lsl #2]
    tst r4, #1
    beq func_ov007_020cbc74
    ldr pc, [sp], #0x4
}
// clang-format on
