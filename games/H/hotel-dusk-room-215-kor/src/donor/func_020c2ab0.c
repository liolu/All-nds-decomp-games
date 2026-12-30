/* compiler: 2.0/sp2p2  */
/* func_020073e4 from atama-de-do-kotencotenco/src/donor/func_020073e4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern void func_020c2ac4();
extern void func_020c2b54();
// clang-format off
asm void func_020c2ab0(void) {
    stmfd sp!, {r0, lr}
    bl func_020c2ac4
    bl func_020c2b54
    ldmfd sp!, {r0, lr}
    bx lr
}
// clang-format on
