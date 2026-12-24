/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02007cc0 from atama-de-do-kotencotenco/src/donor/func_02007cc0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
// clang-format off
asm void func_020c30d0(register u32 count) {
loop:
    subs count, count, #0x4
    bhs loop
    bx lr
}
// clang-format on
