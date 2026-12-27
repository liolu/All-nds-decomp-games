/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0212c6ec from https://github.com/Yokimitsuro/khrecoded-decomp libs/nitro/os/calls/func_0212c6ec.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef int OSIntrMode;
typedef struct OSThreadSystemState {
    u32 reserved000;
    u32 rescheduleCount;
} OSThreadSystemState;
extern OSThreadSystemState data_022d0820;
extern OSIntrMode func_0212d350(void);
extern OSIntrMode func_0212d364(OSIntrMode mode);
u32 func_0212c6ec(void) {
    OSIntrMode interruptMode = func_0212d350();
    u32 count;

    if (data_022d0820.rescheduleCount < (u32) (0 - 1)) {
        count = data_022d0820.rescheduleCount++;
    }
    (void) func_0212d364(interruptMode);

    return count;
}
