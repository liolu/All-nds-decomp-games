/* compiler: 2.0/sp1p5  */
/* func_020073e4 from atama-de-do-kotencotenco/src/donor/func_020073e4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern void func_02004860();
extern void func_020048e0();
// clang-format off
asm void func_0200484c(void) {
    stmfd sp!, {r0, lr}
    bl func_02004860
    bl func_020048e0
    ldmfd sp!, {r0, lr}
    bx lr
}
// clang-format on
