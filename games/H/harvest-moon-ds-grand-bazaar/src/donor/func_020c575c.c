/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_021403c0 from harvest-moon-ds/src/auto/func_021403c0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef int OSIntrMode;
typedef struct OSThreadSystemState {
    u32 reserved000;
    u32 rescheduleCount;
} OSThreadSystemState;
extern OSThreadSystemState data_02279d00;
extern OSIntrMode func_020c6aa8(void);
extern OSIntrMode func_020c6abc(OSIntrMode mode);
u32 func_020c575c(void) {
    OSIntrMode interruptMode = func_020c6aa8();
    u32 count;

    if (data_02279d00.rescheduleCount < (u32) (0 - 1)) {
        count = data_02279d00.rescheduleCount++;
    }
    (void) func_020c6abc(interruptMode);

    return count;
}
