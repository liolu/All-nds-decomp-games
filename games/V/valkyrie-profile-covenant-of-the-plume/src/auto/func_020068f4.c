/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct Alarm {
    void (*handler)(u32);
    u32 arg;
    u32 pad8;
    u64 fire;
    struct Alarm *prev;
    struct Alarm *next;
    u64 period;
} Alarm;

typedef struct {
    u32 w0;
    Alarm *head;
    Alarm *tail;
} AlarmList;

extern u32 data_027e0000;
extern AlarmList data_020aa0e8;
extern u32 func_020047d4(u32);
extern u64 func_020064c8(void);
extern void func_02006568(Alarm *);
extern void func_02006654(Alarm *, u32, u32);

void func_020068f4(void) {
    Alarm *a;
    u64 now;
    void (*h)(u32);
    u8 *d;
    Alarm *nx;

    *(volatile u16 *) 0x04000106 = 0;
    func_020047d4(0x10);
    d = (u8 *) &data_027e0000;
    *(u32 *) (d + 0x3ff8) |= 0x10;
    now = func_020064c8();
    a   = data_020aa0e8.head;
    if (a == NULL) {
        return;
    }
    if (now < a->fire) {
        func_02006568(a);
        return;
    }
    nx                 = a->next;
    data_020aa0e8.head = nx;
    if (nx == NULL) {
        data_020aa0e8.tail = NULL;
    } else {
        nx->prev = NULL;
    }
    h = a->handler;
    if (a->period == 0) {
        a->handler = NULL;
    }
    if (h != NULL) {
        h(a->arg);
    }
    if (a->period != 0) {
        a->handler = h;
        func_02006654(a, 0, 0);
    }
    if (data_020aa0e8.head != NULL) {
        func_02006568(data_020aa0e8.head);
    }
    return;
}
