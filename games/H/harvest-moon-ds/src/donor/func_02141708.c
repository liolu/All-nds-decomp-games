/* compiler: 2.0/sp1p5  */
/* func_02000938 from lego-star-wars-ii-the-original-trilogy/src/auto/func_02000938.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
// clang-format off
asm void func_02141708(void) {
    add ip, r1, r2
    b L_02000940
L_02000940:
    cmp r1, ip
    stmltia r1!, {r0}
    blt L_02000940
    bx lr
}
// clang-format on
