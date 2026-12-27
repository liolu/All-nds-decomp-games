/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0212d904(void) {
    mov r3, #0x0
    b L_021416d4
L_021416d4:
    cmp r3, r2
    strlth r0, [r1, r3]
    addlt r3, r3, #0x2
    blt L_021416d4
    bx lr
}
// clang-format on
