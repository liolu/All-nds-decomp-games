/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffa778();
extern void func_01ffac84();
// clang-format off
asm void func_01ffacec(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ffad10
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ffad10
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ffad10
L_01ffad10:
    mov r4, #0x10
    bl func_01ffa778
    b func_01ffac84
}
// clang-format on
