/* Uses instructions the compiler never generates: written in assembly. */
extern char data_022c1118[];
// clang-format off
asm void func_0213ed1c(void) {
    ldr ip, =data_022c1118
    b L_0214659c
L_0214659c:
    ldr r0, [ip, #0x0]
    cmp r0, #0x1
    beq L_0214659c
    bx lr
}
// clang-format on
