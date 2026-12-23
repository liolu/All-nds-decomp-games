/* compiler: 2.0/sp1p5  */
/* func_020cf27c from lego-star-wars-ii-the-original-trilogy/src/auto/func_020cf27c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
// clang-format off
asm void func_02141790(void) {
    stmdb sp!, {r4-r10}
    add r10, r1, r2
    mov ip, r2, lsr #0x5
    add ip, r1, ip, lsl #0x5
    b L_020cf294
L_020cf294:
    cmp r1, ip
    ldmltia r0!, {r2-r9}
    stmltia r1!, {r2-r9}
    blt L_020cf294
    b L_020cf2a8
L_020cf2a8:
    cmp r1, r10
    ldmltia r0!, {r2}
    stmltia r1!, {r2}
    blt L_020cf2a8
    ldmia sp!, {r4-r10}
    bx lr
}
// clang-format on
