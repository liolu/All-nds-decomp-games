/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffa74c();
extern void func_01ffac84();
// clang-format off
asm void func_01ffacbc(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01fface0
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01fface0
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01fface0
L_01fface0:
    mov r4, #0x10
    bl func_01ffa74c
    b func_01ffac84
}
// clang-format on
