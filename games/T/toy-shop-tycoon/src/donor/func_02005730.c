/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_EnableScheduler from blue-dragon-awakened-shadow/src/auto/OS_EnableScheduler.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef struct {
    u8 pad_00[4];
    u32 rescheduleCount;
} SchedulerGlobals_02056b50;
extern SchedulerGlobals_02056b50 data_02081a68;
extern u32 _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(u32 state);
u32 func_02005730(void) {
    u32 savedState = _Z20DisableIRQInterruptsv();
    u32 count      = 0;

    if (data_02081a68.rescheduleCount != 0) {
        count                         = data_02081a68.rescheduleCount;
        data_02081a68.rescheduleCount = count - 1;
    }
    _Z20SetIRQInterruptStatei(savedState);
    return count;
}
