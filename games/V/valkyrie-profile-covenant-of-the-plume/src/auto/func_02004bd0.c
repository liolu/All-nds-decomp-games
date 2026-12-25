/* compiler: 2.0/sp2p2 */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02004bd0(void) {
    ldr r3, =0x27fffb0
    cmp r0, #0x60
    bpl L_02004be0
    b L_02004be4
L_02004be0:
    add r3, r3, #0x4
L_02004be4:
    bpl L_02004bec
    b L_02004bf0
L_02004bec:
    sub r0, r0, #0x60
L_02004bf0:
    bmi L_02004bf8
    b L_02004bfc
L_02004bf8:
    sub r0, r0, #0x40
L_02004bfc:
    mov r1, #0x80000000
    mov r1, r1, lsr r0
    ldr r2, [r3, #0x0]
    orr r2, r2, r1
    str r2, [r3, #0x0]
    bx lr
}
// clang-format on
