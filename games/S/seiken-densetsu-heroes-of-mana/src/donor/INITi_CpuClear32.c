/* compiler: 2.0/sp1p5  */
/* func_02000948 from projets/powerpuff-girls-z/src/donor/func_02000948.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
// clang-format off
#pragma cplusplus off
asm void INITi_CpuClear32(void) {
    add ip, r1, r2
L_02000940:
    cmp r1, ip
    stmltia r1!, {r0}
    blt L_02000940
    bx lr
}
// clang-format on
