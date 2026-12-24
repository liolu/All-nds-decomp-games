/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_DisableScheduler from blue-dragon-awakened-shadow/src/auto/OS_DisableScheduler.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef int OSIntrMode;
typedef struct OSThreadSystemState {
    u32 reserved000;
    u32 rescheduleCount;
} OSThreadSystemState;
extern OSThreadSystemState data_02081a68;
extern OSIntrMode _Z20DisableIRQInterruptsv(void);
extern OSIntrMode _Z20SetIRQInterruptStatei(OSIntrMode mode);
u32 func_020056fc(void) {
    OSIntrMode interruptMode = _Z20DisableIRQInterruptsv();
    u32 count;

    if (data_02081a68.rescheduleCount < (u32) (0 - 1)) {
        count = data_02081a68.rescheduleCount++;
    }
    (void) _Z20SetIRQInterruptStatei(interruptMode);

    return count;
}
