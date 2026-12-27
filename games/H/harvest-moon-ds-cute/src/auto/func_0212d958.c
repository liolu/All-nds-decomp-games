/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0212d958(void) {
    add ip, r1, r2
    b L_02141728
L_02141728:
    cmp r1, ip
    ldmltia r0!, {r2}
    stmltia r1!, {r2}
    blt L_02141728
    bx lr
}
// clang-format on
