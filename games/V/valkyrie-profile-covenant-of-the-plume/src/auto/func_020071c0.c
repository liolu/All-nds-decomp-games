/* compiler: 2.0/sp2p2 */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020071c0(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10}
    add r10, r1, r2
    mov ip, r2, lsr #0x5
    add ip, r1, ip, lsl #0x5
L_020071d0:
    cmp r1, ip
    blt L_020071dc
    b L_020071e0
L_020071dc:
    ldmia r0!, {r2, r3, r4, r5, r6, r7, r8, r9}
L_020071e0:
    blt L_020071e8
    b L_020071ec
L_020071e8:
    stmia r1!, {r2, r3, r4, r5, r6, r7, r8, r9}
L_020071ec:
    blt L_020071d0
L_020071f0:
    cmp r1, r10
    blt L_020071fc
    b L_02007200
L_020071fc:
    ldmia r0!, {r2}
L_02007200:
    blt L_02007208
    b L_0200720c
L_02007208:
    stmia r1!, {r2}
L_0200720c:
    blt L_020071f0
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10}
    bx lr
}
// clang-format on
