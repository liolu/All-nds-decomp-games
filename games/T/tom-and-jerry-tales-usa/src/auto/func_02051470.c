extern void func_02051484();
extern void func_02051514();

// clang-format on

/* func_0200e114 from projets/rayman-rr/src/auto/func_0200e114.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
// clang-format off
asm void func_02051470(void) {
    stmfd sp!, {r0, lr}
    bl func_02051484
    bl func_02051514
    ldmfd sp!, {r0, lr}
    bx lr
}
