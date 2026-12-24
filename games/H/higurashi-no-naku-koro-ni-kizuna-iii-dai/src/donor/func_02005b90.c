/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_SetAlarm from blue-dragon-awakened-shadow/src/auto/OS_SetAlarm.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef unsigned long long int u64;
typedef struct OSiAlarm OSAlarm;
typedef u64 OSTick;
extern OSTick func_020058e8(void);
typedef void (*OSAlarmHandler)(void *);
struct OSiAlarm {
    OSAlarmHandler handler;
    void *arg;

    u32 tag;
    OSTick fire;
    OSAlarm *prev;
    OSAlarm *next;

    OSTick period;
    OSTick start;
};
extern void func_02005b90(OSAlarm *alarm, OSTick tick, OSAlarmHandler handler, void *arg);
extern void func_02006024(void);
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80,
    OS_INTRMODE_DISABLE_FIQ = 0x40,
    OS_INTRMODE_ENABLE      = 0
} OSIntrMode;
extern OSIntrMode _Z20DisableIRQInterruptsv(void);
extern OSIntrMode _Z20SetIRQInterruptStatei(OSIntrMode state);
extern void func_02005a64(OSAlarm *alarm, OSTick fire);
void func_02005b90(OSAlarm *alarm, OSTick tick, OSAlarmHandler handler, void *arg) {
    if (!alarm || alarm->handler) {
        func_02006024();
    }

    OSIntrMode enabled = _Z20DisableIRQInterruptsv();

    alarm->period = 0;

    alarm->handler = handler;
    alarm->arg     = arg;

    func_02005a64(alarm, func_020058e8() + tick);

    (void) _Z20SetIRQInterruptStatei(enabled);
}
