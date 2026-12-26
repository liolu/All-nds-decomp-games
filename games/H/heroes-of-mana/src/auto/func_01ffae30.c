/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffac44();
extern void func_01ffc02c();
// clang-format off
asm void func_01ffae30(void) {
    bl func_01ffc02c
    ldmia r0, {r4, r5}
    add r4, r4, #0x4
    add r5, r5, #0x4
    stmia r0, {r4, r5}
    bl func_01ffc02c
    ldmia r0, {r4, r5}
    sub r4, r4, #0x4
    sub r5, r5, #0x4
    stmia r0, {r4, r5}
    b func_01ffac44
}
// clang-format on
