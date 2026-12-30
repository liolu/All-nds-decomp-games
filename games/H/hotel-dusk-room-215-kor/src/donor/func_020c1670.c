/* compiler: 2.0/sp2p2  */
/* func_02005028 from atama-de-do-kotencotenco/src/donor/func_02005028.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
// clang-format off
#pragma cplusplus off
asm void func_020c1670(void) {
    ldr r3, =0x27fffb0
    ldr r1, [r3, #0x0]
    clz r2, r1
    cmp r2, #0x20
    bne L_do1
    b L_skip1
L_do1:
    mov r0, #0x40
L_skip1:
    bne L_0205b288
    add r3, r3, #0x4
    ldr r1, [r3, #0x0]
    clz r2, r1
    cmp r2, #0x20
    ldr r0, =0xfffffffd
    beq L_do2
    b L_skip2
L_do2:
    bx lr
L_skip2:
    mov r0, #0x60
L_0205b288:
    add r0, r0, r2
    mov r1, #0x80000000
    mov r1, r1, lsr r2
    ldr r2, [r3, #0x0]
    bic r2, r2, r1
    str r2, [r3, #0x0]
    bx lr
}
// clang-format on
