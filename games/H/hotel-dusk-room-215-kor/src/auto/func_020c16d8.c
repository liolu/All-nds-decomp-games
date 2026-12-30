// clang-format off
asm void func_020c16d8(int lockId) {
    ldr r3, =0x27fffb0
    cmp r0, #0x60
    bpl L_do1
    b L_skip1
L_do1:
    add r3, r3, #0x4
L_skip1:
    bpl L_do2
    b L_skip2
L_do2:
    sub r0, r0, #0x60
L_skip2:
    bmi L_do3
    b L_skip3
L_do3:
    sub r0, r0, #0x40
L_skip3:
    mov r1, #0x80000000
    mov r1, r1, lsr r0
    ldr r2, [r3, #0x0]
    orr r2, r2, r1
    str r2, [r3, #0x0]
    bx lr
}
// clang-format on
