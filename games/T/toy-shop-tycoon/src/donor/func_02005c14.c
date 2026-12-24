/* compiler: 2.0/sp1p5  */
/* func_02006cbc from atama-de-do-kotencotenco/src/donor/func_02006cbc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
// clang-format off
#pragma cplusplus off
asm void _Z31InvalidateInstructionCacheRangePKvj(void) {
    add r1, r1, r0
    bic r0, r0, #0x1f
L_02007aa8:
    mcr p15, 0, r0, c7, c5, 1
    add r0, r0, #0x20
    cmp r0, r1
    blt L_02007aa8
    bx lr
}
// clang-format on
