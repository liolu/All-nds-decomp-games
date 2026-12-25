/* compiler: 2.0/sp2p2 */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0200561c(void) {
    add r1, r1, #0x4
    str r1, [r0, #0x40]
    str r2, [r0, #0x44]
    sub r2, r2, #0x40
    tst r2, #0x4
    bne L_02005638
    b L_0200563c
L_02005638:
    sub r2, r2, #0x4
L_0200563c:
    str r2, [r0, #0x38]
    ands r1, r1, #0x1
    bne L_0200564c
    b L_02005650
L_0200564c:
    mov r1, #0x3f
L_02005650:
    beq L_02005658
    b L_0200565c
L_02005658:
    mov r1, #0x1f
L_0200565c:
    str r1, [r0, #0x0]
    mov r1, #0x0
    str r1, [r0, #0x4]
    str r1, [r0, #0x8]
    str r1, [r0, #0xc]
    str r1, [r0, #0x10]
    str r1, [r0, #0x14]
    str r1, [r0, #0x18]
    str r1, [r0, #0x1c]
    str r1, [r0, #0x20]
    str r1, [r0, #0x24]
    str r1, [r0, #0x28]
    str r1, [r0, #0x2c]
    str r1, [r0, #0x30]
    str r1, [r0, #0x34]
    str r1, [r0, #0x3c]
    bx lr
}
// clang-format on
