/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02007988 from atama-de-do-kotencotenco/src/donor/func_02007988.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long u32;
typedef unsigned long long int u64;
typedef signed long long int s64;
typedef struct OSiAlarm OSAlarm;
typedef u64 OSTick;
extern OSTick func_0200fdf8(void);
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
struct OSiAlarmQueue {
    OSAlarm *head;
    OSAlarm *tail;
};
extern void func_02010440(OSAlarm *alarm);
extern struct OSiAlarmQueue data_0203a774;
void OSi_InsertAlarm(OSAlarm *alarm, OSTick fire) {
    if (alarm->period > 0) {
        OSTick tick = func_0200fdf8();

        fire = alarm->start;
        if (alarm->start < tick) {
            fire += alarm->period * ((tick - alarm->start) / alarm->period + 1);
        }
    }

    alarm->fire = fire;

    OSAlarm *prev;
    OSAlarm *next;

    for (next = data_0203a774.head; next; next = next->next) {
        if ((s64) (fire - next->fire) >= 0) {
            continue;
        }

        alarm->prev = next->prev;
        next->prev  = alarm;
        alarm->next = next;
        prev        = alarm->prev;
        if (prev) {
            prev->next = alarm;
        } else {
            data_0203a774.head = alarm;
            func_02010440(alarm);
        }

        return;
    }

    alarm->next        = 0;
    prev               = data_0203a774.tail;
    data_0203a774.tail = alarm;
    alarm->prev        = prev;
    if (prev) {
        prev->next = alarm;
    } else {
        data_0203a774.head = data_0203a774.tail = alarm;
        func_02010440(alarm);
    }
}
