/* compiler: 2.0/sp2p2 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020068f4();
// clang-format off
asm void func_020068e4(void) {
    stmfd sp!, {r0, lr}
    bl func_020068f4
    ldmfd sp!, {r0, lr}
    bx lr
}
// clang-format on
