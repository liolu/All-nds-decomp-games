/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0212d974(void) {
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
    b L_0214176c
L_0214176c:
    cmp r1, ip
    stmltia r1!, {r0, r2, r3, r4, r5, r6, r7, r8}
    blt L_0214176c
    b L_0214177c
L_0214177c:
    cmp r1, r9
    stmltia r1!, {r0}
    blt L_0214177c
    ldmia sp!, {r4, r5, r6, r7, r8, r9}
    bx lr
}
// clang-format on
