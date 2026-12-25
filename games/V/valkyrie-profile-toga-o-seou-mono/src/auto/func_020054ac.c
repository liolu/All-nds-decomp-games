/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020054ac from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/os/calls/func_020054ac.c (license: CC0-1.0),
 * reused by tools/donor_match.py */
typedef unsigned long u32;
typedef unsigned long long u64;
typedef u64 OSTick;
typedef struct OSAlarm OSAlarm;
typedef void (*OSAlarmHandler)(void *arg);
extern void func_02006644(OSAlarm *alarm);
extern void func_02006780(OSAlarm *alarm, OSTick fire_tick, OSAlarmHandler handler, void *arg);
extern int func_02006a40(void);
extern void func_02006a54(int mask);
extern void func_020052d8(void *arg);
extern void func_02005554(void *arg);
extern void **data_020a9d80[];
void func_020054ac(u32 arg0) {
    char alarm[0x2c];
    void *thread;
    int mask;

    func_02006644((OSAlarm *) alarm);
    thread                              = data_020a9d80[2][0];
    mask                                = func_02006a40();
    *(void **) ((char *) thread + 0xb0) = alarm;
    func_02006780((OSAlarm *) alarm, (u64) arg0 * 0x82eaULL >> 6, func_02005554, &thread);
    while (thread != 0) {
        func_020052d8(0);
    }
    func_02006a54(mask);
}
