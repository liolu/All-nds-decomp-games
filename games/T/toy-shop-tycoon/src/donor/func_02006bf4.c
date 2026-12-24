/* compiler: 2.0/sp1p5  */
/* func_02007c50 from atama-de-do-kotencotenco/src/donor/func_02007c50.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
// clang-format off
#pragma cplusplus off
asm void _Z20DisableIRQInterruptsv(void) {
    mrs r0, cpsr
    orr r1, r0, #0x80
    msr cpsr_c, r1
    and r0, r0, #0x80
    bx lr
}
// clang-format on
