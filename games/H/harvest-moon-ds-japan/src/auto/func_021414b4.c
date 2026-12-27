/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_021414b4(void) {
    stmfd sp!, {r4}
    ldmia r0, {r2, r3, r4, ip}
    stmia r1!, {r2, r4}
    stmia r1!, {r3, ip}
    ldmia sp!, {r4}
    bx lr
}
// clang-format on
