/* compiler: 2.0/sp1p5  */
/* func_02007c64 from atama-de-do-kotencotenco/src/donor/func_02007c64.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
// clang-format off
#pragma cplusplus off
asm void _Z20SetIRQInterruptStatei(void) {
    mrs r1, cpsr
    bic r2, r1, #0x80
    orr r2, r2, r0
    msr cpsr_c, r2
    and r0, r1, #0x80
    bx lr
}
// clang-format on
