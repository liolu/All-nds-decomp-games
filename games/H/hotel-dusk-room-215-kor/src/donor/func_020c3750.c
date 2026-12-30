/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200845c from atama-de-do-kotencotenco/src/donor/func_0200845c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
// clang-format off
asm void func_020c3750(register const u32* src, register u32* dest, register u32 count) {
    stmdb   sp!, {r4, r5, r6, r7, r8, r9, r10}
    add     r10, r1, r2
    mov     ip, r2, lsr #0x5
    add     ip, r1, ip, lsl #0x5
@1:
    cmp     r1, ip
    blt L_do1
    b L_skip1
L_do1:
    ldmia     r0!, {r2, r3, r4, r5, r6, r7, r8, r9}
L_skip1:
    blt L_do2
    b L_skip2
L_do2:
    stmia     r1!, {r2, r3, r4, r5, r6, r7, r8, r9}
L_skip2:
    blt       @1
@2:
    cmp     r1, r10
    blt L_do3
    b L_skip3
L_do3:
    ldmia     r0!, {r2}
L_skip3:
    blt L_do4
    b L_skip4
L_do4:
    stmia     r1!, {r2}
L_skip4:
    blt       @2
    ldmia   sp!, {r4, r5, r6, r7, r8, r9, r10}
    bx      lr
}
// clang-format on
