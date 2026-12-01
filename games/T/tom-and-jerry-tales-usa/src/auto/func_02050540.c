/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */

typedef unsigned long u32;
typedef int OSIntrMode;
typedef struct OSThreadSystemState {
    u32 reserved000;
    u32 rescheduleCount;
} OSThreadSystemState;
extern OSThreadSystemState data_021b0440;
extern OSIntrMode func_020517d0(void);
extern OSIntrMode func_020517e4(OSIntrMode mode);

/* func_02050540 from https://github.com/Yokimitsuro/khrecoded-decomp libs/nitro/os/calls/func_02050540.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
u32 func_02050540(void) {
    OSIntrMode interruptMode = func_020517d0();
    u32 count;

    if (data_021b0440.rescheduleCount < (u32) (0 - 1)) {
        count = data_021b0440.rescheduleCount++;
    }
    (void) func_020517e4(interruptMode);

    return count;
}
