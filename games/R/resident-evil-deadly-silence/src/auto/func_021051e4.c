/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Alarm Alarm;

struct Alarm {
    void (*handler)(void *arg);
    void *arg;
    u32 tag;
    u64 fire;
    Alarm *prev;
    Alarm *next;
    u64 period;
    u64 start;
};

typedef struct AlarmQueue {
    Alarm *head;
    Alarm *tail;
} AlarmQueue;

extern AlarmQueue data_02158b84;
u64 func_02104e70(void);
void func_0210538c(Alarm *alarm);

void func_021051e4(Alarm *alarm, u64 fire) {
    Alarm *prev;
    Alarm *next;

    if (alarm->period != 0) {
        u64 tick = func_02104e70();

        fire = alarm->start;
        if (alarm->start < tick) {
            fire += alarm->period * ((tick - alarm->start) / alarm->period + 1);
        }
    }
    alarm->fire = fire;
    for (next = data_02158b84.head; next != 0; next = next->next) {
        if ((s64) (fire - next->fire) < 0) {
            alarm->prev = next->prev;
            next->prev  = alarm;
            alarm->next = next;
            if (alarm->prev != 0) {
                alarm->prev->next = alarm;
            } else {
                data_02158b84.head = alarm;
                func_0210538c(alarm);
            }
            return;
        }
    }
    alarm->next        = 0;
    prev               = data_02158b84.tail;
    data_02158b84.tail = alarm;
    alarm->prev        = prev;
    if (prev != 0) {
        prev->next = alarm;
    } else {
        data_02158b84.head = data_02158b84.tail = alarm;
        func_0210538c(alarm);
    }
}
