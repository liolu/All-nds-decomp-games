/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020083f8 from atama-de-do-kotencotenco/src/donor/func_020083f8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
// clang-format off
asm void func_020c36cc(register const u32* src, register u32* dest, register u32 count) {
    add     ip, r1, r2
@1:
    cmp     r1, ip
    blt L_do1
    b L_skip1
L_do1:
    ldmia     r0!, {r2}
L_skip1:
    blt L_do2
    b L_skip2
L_do2:
    stmia     r1!, {r2}
L_skip2:
    blt       @1
    bx      lr
}
// clang-format on
