/* compiler: 2.0/sp2p2  */
/* func_0200093c from atama-de-do-kotencotenco/src/donor/func_0200093c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
// clang-format off
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
asm void func_020c36b0(void) {
    add ip, r1, r2
L_02000934:
    cmp r1, ip
    blt L_do1
    b L_skip1
L_do1:
    stmia r1!, {r0}
L_skip1:
    blt L_02000934
    bx lr
}
// clang-format on
