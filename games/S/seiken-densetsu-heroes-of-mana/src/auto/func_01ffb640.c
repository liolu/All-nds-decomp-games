/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffb9ac();
// clang-format off
asm void func_01ffb640(void) {
    bl func_01ffb9ac
    ldmia r0, {r4, r5}
    add r4, r4, #0x200
    add r5, r5, #0x100
    stmia r0, {r4, r5}
    bl func_01ffb9ac
    ldmia r0, {r4, r5}
    sub r4, r4, #0x200
    sub r5, r5, #0x100
    stmia r0, {r4, r5}
    ldmfd sp!, {pc}
}
// clang-format on
