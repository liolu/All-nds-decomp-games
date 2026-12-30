// clang-format off
asm void func_02004954(void) {
    add ip, r1, r2
L_02004958:
    cmp r1, ip
    blt L_do4
    b L_skip4
L_do4:
    stmia r1!, {r0}
L_skip4:
    blt L_02004958
    bx lr
}
// clang-format on
