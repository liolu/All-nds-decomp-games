/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0213d58c from harvest-moon-ds/src/auto/func_0213d58c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long long u64;
typedef unsigned short u16;
typedef int s32;
typedef volatile u16 vu16;
extern s32 func_020aced8(void);
s32 func_020aced8(void) {
    while ((*(vu16 *) 0x04000280) & 0x8000) {
    }
    return (s32) (((*(u64 *) 0x040002A0) + (1 << 19)) >> 20);
}
