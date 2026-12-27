/* compiler: 2.0/sp1p5 */
/* Waits for the real time clock, written in assembly. */
extern long data_020abe44;
// clang-format off
asm void func_0200d304(void) {
    ldr ip, =data_020abe44
L_0200d308:
    ldr r0, [ip, #0x0]
    cmp r0, #0x1
    beq L_0200d308
    bx lr
}
// clang-format on
