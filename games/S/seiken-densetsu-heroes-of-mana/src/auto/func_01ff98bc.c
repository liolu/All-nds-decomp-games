/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff92c4();
extern void func_01ff982c();
// clang-format off
asm void func_01ff98bc(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ff98e0
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ff98e0
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ff98e0
L_01ff98e0:
    mov r4, #0x10
    bl func_01ff92c4
    b func_01ff982c
}
// clang-format on
