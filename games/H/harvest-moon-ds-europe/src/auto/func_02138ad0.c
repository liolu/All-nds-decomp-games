/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02138ad0 from https://github.com/Yokimitsuro/khrecoded-decomp libs/nitro/os/calls/func_02138ad0.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef int OSIntrMode;
typedef struct OSThreadSystemState {
    u32 reserved000;
    u32 rescheduleCount;
} OSThreadSystemState;
extern OSThreadSystemState data_022bf0ac;
extern OSIntrMode func_02139834(void);
extern OSIntrMode func_02139848(OSIntrMode mode);
u32 func_02138ad0(void) {
    OSIntrMode interruptMode = func_02139834();
    u32 count;

    if (data_022bf0ac.rescheduleCount < (u32) (0 - 1)) {
        count = data_022bf0ac.rescheduleCount++;
    }
    (void) func_02139848(interruptMode);

    return count;
}
