/* Uses instructions the compiler never generates: written in assembly. */
extern char data_027e0000[];
extern char func_01ff9aa0[];
// clang-format off
asm void func_01ff9a38(void) {
    stmfd sp!, {lr}
    mov ip, #0x4000000
    add ip, ip, #0x210
    ldr r1, [ip, #-0x8]
    cmp r1, #0x0
    beq L_do1
    b L_skip1
L_do1:
    ldmfd sp!, {pc}
L_skip1:
    ldmia ip, {r1, r2}
    ands r1, r1, r2
    beq L_do2
    b L_skip2
L_do2:
    ldmfd sp!, {pc}
L_skip2:
    mov r3, #0x80000000
L_01ff9a60:
    clz r0, r1
    bics r1, r1, r3, lsr r0
    bne L_01ff9a60
    mov r1, r3, lsr r0
    str r1, [ip, #0x4]
    rsbs r0, r0, #0x1f
    ldr r1, =data_027e0000
    ldr r0, [r1, r0, lsl #0x2]
    ldr lr, =func_01ff9aa0
    bx r0
}
// clang-format on
