/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_021403c0 from harvest-moon-ds/src/auto/func_021403c0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef int OSIntrMode;
typedef struct OSThreadSystemState {
    u32 reserved000;
    u32 rescheduleCount;
} OSThreadSystemState;
extern OSThreadSystemState data_020d0020;
extern OSIntrMode func_02017dbc(void);
extern OSIntrMode func_02017dd0(OSIntrMode mode);
u32 func_0201700c(void) {
    OSIntrMode interruptMode = func_02017dbc();
    u32 count;

    if (data_020d0020.rescheduleCount < (u32) (0 - 1)) {
        count = data_020d0020.rescheduleCount++;
    }
    (void) func_02017dd0(interruptMode);

    return count;
}
