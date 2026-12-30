/* compiler: 2.0/sp1p5  */
/* func_020073e4 from atama-de-do-kotencotenco/src/donor/func_020073e4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern void func_020c2f78();
extern void func_020c3008();
// clang-format off
asm void func_020c2f64(void) {
    stmfd sp!, {r0, lr}
    bl func_020c2f78
    bl func_020c3008
    ldmfd sp!, {r0, lr}
    bx lr
}
// clang-format on
