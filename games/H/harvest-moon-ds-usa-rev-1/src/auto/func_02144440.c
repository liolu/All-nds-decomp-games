/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02144440(void) {
    mov ip, #0x0
    b L_021416f0
L_021416f0:
    cmp ip, r2
    ldrlth r3, [r0, ip]
    strlth r3, [r1, ip]
    addlt ip, ip, #0x2
    blt L_021416f0
    bx lr
}
// clang-format on
