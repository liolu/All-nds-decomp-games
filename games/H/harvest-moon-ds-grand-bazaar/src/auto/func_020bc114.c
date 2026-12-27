/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0213d934 from harvest-moon-ds/src/auto/func_0213d934.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef int s32;
typedef volatile u16 vu16;
typedef s32 BOOL;
s32 func_020bc114(BOOL enable) {
    s32 prev = (*(vu16 *) 0x04000004) & 16;
    if (enable) {
        (*(vu16 *) 0x04000004) |= 16;
    } else {
        (*(vu16 *) 0x04000004) &= ~16;
    }
    return prev;
}
