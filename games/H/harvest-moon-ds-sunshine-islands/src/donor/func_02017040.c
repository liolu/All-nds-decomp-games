/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_021403f4 from harvest-moon-ds/src/auto/func_021403f4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef struct {
    u8 pad_00[4];
    u32 rescheduleCount;
} SchedulerGlobals_02056b50;
extern SchedulerGlobals_02056b50 data_020d0020;
extern u32 func_02017dbc(void);
extern void func_02017dd0(u32 state);
u32 func_02017040(void) {
    u32 savedState = func_02017dbc();
    u32 count      = 0;

    if (data_020d0020.rescheduleCount != 0) {
        count                         = data_020d0020.rescheduleCount;
        data_020d0020.rescheduleCount = count - 1;
    }
    func_02017dd0(savedState);
    return count;
}
