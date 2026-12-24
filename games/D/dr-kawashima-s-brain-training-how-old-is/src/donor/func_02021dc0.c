/* compiler: 1.2/sp2p3  */
/* func_0210e5d8 from sims-2-the/src/auto/func_0210e5d8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
// clang-format off
asm void func_02021dc0(void) {
    mov r3, #0xff000000
    cmp r3, r0, lsl #0x1
    bhs L_0210e5ec
    movs r2, #0x1
    bx lr
L_0210e5ec:
    cmp r3, r1, lsl #0x1
    bhs L_0210e5fc
    movs r2, #0x1
    bx lr
L_0210e5fc:
    orr r3, r0, r1
    movs r3, r3, lsl #0x1
    bxeq lr
    cmp r0, r1
    bx lr
}
// clang-format on
