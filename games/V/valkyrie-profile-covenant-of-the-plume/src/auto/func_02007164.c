/* compiler: 2.0/sp2p2 */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02007164(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9}
    add r9, r1, r2
    mov ip, r2, lsr #0x5
    add ip, r1, ip, lsl #0x5
    mov r2, r0
    mov r3, r2
    mov r4, r2
    mov r5, r2
    mov r6, r2
    mov r7, r2
    mov r8, r2
L_02007190:
    cmp r1, ip
    blt L_0200719c
    b L_020071a0
L_0200719c:
    stmia r1!, {r0, r2, r3, r4, r5, r6, r7, r8}
L_020071a0:
    blt L_02007190
L_020071a4:
    cmp r1, r9
    blt L_020071b0
    b L_020071b4
L_020071b0:
    stmia r1!, {r0}
L_020071b4:
    blt L_020071a4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9}
    bx lr
}
// clang-format on
