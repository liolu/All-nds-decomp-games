/* compiler: 2.0/sp2p2 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020062b0();
extern void func_02006340();
// clang-format off
asm void func_0200629c(void) {
    stmfd sp!, {r0, lr}
    bl func_020062b0
    bl func_02006340
    ldmfd sp!, {r0, lr}
    bx lr
}
// clang-format on
