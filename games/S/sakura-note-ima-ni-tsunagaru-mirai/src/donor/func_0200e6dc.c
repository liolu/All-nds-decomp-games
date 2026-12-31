/* compiler: 2.0/sp1p5  */
/* func_020073e4 from atama-de-do-kotencotenco/src/donor/func_020073e4.c (same code in another game of this workspace), reused by tools/donor_match.py */
extern void func_0200e6f0();
extern void func_0200e780();
// clang-format off
asm void func_0200e6dc(void) {
    stmfd sp!, {r0, lr}
    bl func_0200e6f0
    bl func_0200e780
    ldmfd sp!, {r0, lr}
    bx lr
}
// clang-format on
