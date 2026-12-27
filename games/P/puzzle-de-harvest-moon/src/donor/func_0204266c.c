/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_021403f4 from harvest-moon-ds/src/auto/func_021403f4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef struct {
    u8 pad_00[4];
    u32 rescheduleCount;
} SchedulerGlobals_02056b50;
extern SchedulerGlobals_02056b50 data_0207697c;
extern u32 func_02043588(void);
extern void func_0204359c(u32 state);
u32 func_0204266c(void) {
    u32 savedState = func_02043588();
    u32 count      = 0;

    if (data_0207697c.rescheduleCount != 0) {
        count                         = data_0207697c.rescheduleCount;
        data_0207697c.rescheduleCount = count - 1;
    }
    func_0204359c(savedState);
    return count;
}
