/* Uses instructions the compiler never generates: written in assembly. */
extern char data_022d2898[];
// clang-format off
asm void func_02132990(void) {
    ldr ip, =data_022d2898
    b L_0214659c
L_0214659c:
    ldr r0, [ip, #0x0]
    cmp r0, #0x1
    beq L_0214659c
    bx lr
}
// clang-format on
