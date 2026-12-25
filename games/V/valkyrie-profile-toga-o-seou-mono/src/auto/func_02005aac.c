/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02005aac from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/os/cache.c (license: none), reused by
 * tools/donor_match.py */
extern void func_02005aac(void);
// clang-format off
asm void func_02005aac(void) {
    mov r0, 0
    mcr p15, 0, r0, c7, c5, 0
    bx lr
}
// clang-format on
