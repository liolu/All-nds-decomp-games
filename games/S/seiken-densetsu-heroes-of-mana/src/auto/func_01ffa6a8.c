/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff9574();
// clang-format off
asm void func_01ffa6a8(void) {
    mov r4, #0x2
    bl func_01ff9574
    ldmfd sp!, {pc}
}
// clang-format on
