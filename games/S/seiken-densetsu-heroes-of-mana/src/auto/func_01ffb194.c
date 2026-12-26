/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffa74c();
extern void func_01ffb170();
// clang-format off
asm void func_01ffb194(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ffb1b8
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ffb1b8
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ffb1b8
L_01ffb1b8:
    mov r4, #0x8
    bl func_01ffa74c
    b func_01ffb170
}
// clang-format on
