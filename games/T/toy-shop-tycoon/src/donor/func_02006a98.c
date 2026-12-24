/* compiler: 2.0/sp1p5  */
/* func_02007754 from atama-de-do-kotencotenco/src/donor/func_02007754.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern void func_02006aa8();
// clang-format off
asm void func_02006a98(void) {
    stmfd sp!, {r0, lr}
    bl func_02006aa8
    ldmfd sp!, {r0, lr}
    bx lr
}
// clang-format on
