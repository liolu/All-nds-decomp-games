/* compiler: 2.0/sp2p2 */
/* Uses instructions the compiler never generates: written in assembly. */
extern char data_027e0000[];
extern char func_01ff8068[];
// clang-format off
asm void func_01ff8000(void) {
    stmfd sp!, {lr}
    mov ip, #0x4000000
    add ip, ip, #0x210
    ldr r1, [ip, #-0x8]
    cmp r1, #0x0
    beq L_01ff801c
    b L_01ff8020
L_01ff801c:
    ldmfd sp!, {pc}
L_01ff8020:
    ldmia ip, {r1, r2}
    ands r1, r1, r2
    beq L_01ff8030
    b L_01ff8034
L_01ff8030:
    ldmfd sp!, {pc}
L_01ff8034:
    mov r3, #0x80000000
L_01ff8038:
    clz r0, r1
    bics r1, r1, r3, lsr r0
    bne L_01ff8038
    mov r1, r3, lsr r0
    str r1, [ip, #0x4]
    rsbs r0, r0, #0x1f
    ldr r1, =data_027e0000
    ldr r0, [r1, r0, lsl #0x2]
    ldr lr, =func_01ff8068
    bx r0
}
// clang-format on
