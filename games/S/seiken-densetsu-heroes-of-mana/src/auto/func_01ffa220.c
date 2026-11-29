/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff85cc();
// clang-format off
asm void func_01ffa220(void) {
    mov r4, #0x10
    mov r5, #0x4
    bl func_01ff85cc
    ldmfd sp!, {pc}
}
// clang-format on
