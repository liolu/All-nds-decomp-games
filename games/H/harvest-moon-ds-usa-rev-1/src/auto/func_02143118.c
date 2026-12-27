/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02143118 from https://github.com/Yokimitsuro/khrecoded-decomp libs/nitro/os/calls/func_02143118.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef int OSIntrMode;
typedef struct OSThreadSystemState {
    u32 reserved000;
    u32 rescheduleCount;
} OSThreadSystemState;
extern OSThreadSystemState data_022c9cac;
extern OSIntrMode func_02143e7c(void);
extern OSIntrMode func_02143e90(OSIntrMode mode);
u32 func_02143118(void) {
    OSIntrMode interruptMode = func_02143e7c();
    u32 count;

    if (data_022c9cac.rescheduleCount < (u32) (0 - 1)) {
        count = data_022c9cac.rescheduleCount++;
    }
    (void) func_02143e90(interruptMode);

    return count;
}
