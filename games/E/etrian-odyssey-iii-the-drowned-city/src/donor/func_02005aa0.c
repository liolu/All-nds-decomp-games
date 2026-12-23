/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02087010 from myst/src/donor/func_02087010.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
typedef u32 OSIntrMode;
extern OSIntrMode _Z20DisableIRQInterruptsv(void);
extern OSIntrMode _Z20SetIRQInterruptStatei(OSIntrMode state);
extern void func_02005aa0(u32 dmaNo);
void func_02005aa0(u32 dmaNo) {
    OSIntrMode enabled = _Z20DisableIRQInterruptsv();
    vu32 *dmaCntp      = (vu32 *) (((dmaNo) * 12) + (0x040000B8));

    while (*dmaCntp & 0x80000000) {
    }

    if (dmaNo == 0) {
        vu32 *p  = (vu32 *) (((dmaNo) * 12) + (0x040000B0));
        *p       = 0;
        *(p + 1) = 0;
        *(p + 2) = 0x81400001;
    }
    (void) _Z20SetIRQInterruptStatei(enabled);
}
