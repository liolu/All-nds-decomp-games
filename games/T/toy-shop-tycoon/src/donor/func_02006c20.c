/* compiler: 2.0/sp1p5  */
/* func_02007c7c from atama-de-do-kotencotenco/src/donor/func_02007c7c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
// clang-format off
#pragma cplusplus off
asm void func_02006c20(void) {
    mrs r0, cpsr
    orr r1, r0, #0xc0
    msr cpsr_c, r1
    and r0, r0, #0xc0
    bx lr
}
// clang-format on
