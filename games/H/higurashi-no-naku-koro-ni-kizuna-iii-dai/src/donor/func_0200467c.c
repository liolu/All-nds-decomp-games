/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_Sleep from blue-dragon-awakened-shadow/src/auto/OS_Sleep.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef unsigned long long u64;
typedef u64 OSTick;
typedef struct OSAlarm OSAlarm;
typedef void (*OSAlarmHandler)(void *arg);
extern void func_02005a54(OSAlarm *alarm);
extern void func_02005b90(OSAlarm *alarm, OSTick fire_tick, OSAlarmHandler handler, void *arg);
extern int _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(int mask);
extern void func_020044b0(void *arg);
extern void func_02004724(void *arg);
extern void **data_020fc100[];
void func_0200467c(u32 arg0) {
    char alarm[0x2c];
    void *thread;
    int mask;

    func_02005a54((OSAlarm *) alarm);
    thread                              = data_020fc100[2][0];
    mask                                = _Z20DisableIRQInterruptsv();
    *(void **) ((char *) thread + 0xb0) = alarm;
    func_02005b90((OSAlarm *) alarm, (u64) arg0 * 0x82eaULL >> 6, func_02004724, &thread);
    while (thread != 0) {
        func_020044b0(0);
    }
    _Z20SetIRQInterruptStatei(mask);
}
