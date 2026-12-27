/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_021403c0 from harvest-moon-ds/src/auto/func_021403c0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef int OSIntrMode;
typedef struct OSThreadSystemState {
    u32 reserved000;
    u32 rescheduleCount;
} OSThreadSystemState;
extern OSThreadSystemState data_0210101c;
extern OSIntrMode func_0202cc6c(void);
extern OSIntrMode func_0202cc80(OSIntrMode mode);
u32 func_0202bd34(void) {
    OSIntrMode interruptMode = func_0202cc6c();
    u32 count;

    if (data_0210101c.rescheduleCount < (u32) (0 - 1)) {
        count = data_0210101c.rescheduleCount++;
    }
    (void) func_0202cc80(interruptMode);

    return count;
}
