/* compiler: 2.0/sp1p5  */
/* func_02141110 from harvest-moon-ds/src/auto/func_02141110.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
// clang-format off
asm void func_02043574(void) {
    mrs r0, cpsr
    bic r1, r0, #0x80
    msr cpsr_c, r1
    and r0, r0, #0x80
    bx lr
}
// clang-format on
