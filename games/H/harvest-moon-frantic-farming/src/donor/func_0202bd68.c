/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_021403f4 from harvest-moon-ds/src/auto/func_021403f4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef struct {
    u8 pad_00[4];
    u32 rescheduleCount;
} SchedulerGlobals_02056b50;
extern SchedulerGlobals_02056b50 data_0210101c;
extern u32 func_0202cc6c(void);
extern void func_0202cc80(u32 state);
u32 func_0202bd68(void) {
    u32 savedState = func_0202cc6c();
    u32 count      = 0;

    if (data_0210101c.rescheduleCount != 0) {
        count                         = data_0210101c.rescheduleCount;
        data_0210101c.rescheduleCount = count - 1;
    }
    func_0202cc80(savedState);
    return count;
}
