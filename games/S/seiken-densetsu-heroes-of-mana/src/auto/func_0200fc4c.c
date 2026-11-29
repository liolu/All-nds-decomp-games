
extern void func_0200fc60();
extern void func_0200fcf0();
// clang-format on

/* func_0200e114 from projets/rayman-rr/src/auto/func_0200e114.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
// clang-format off
asm void func_0200fc4c(void) {
    stmfd sp!, {r0, lr}
    bl func_0200fc60
    bl func_0200fcf0
    ldmfd sp!, {r0, lr}
    bx lr
}
