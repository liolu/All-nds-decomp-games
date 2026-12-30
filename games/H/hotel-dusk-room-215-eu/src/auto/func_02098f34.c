#include "m2c.h"

typedef struct {
    void (*callback)(void *);
    void *arg;
    void *next;
} SleepCallback;

typedef struct {
    u8 pad_0000[0x3088];
    SleepCallback before;
    SleepCallback after;
    s64 start;
    s64 total;
} PlayTime;

extern s32 func_020cca40(void *date, void *time);
extern s64 func_020ccf20(void *date, void *time);

void func_02098f34(PlayTime *self) {
    s32 date[4];
    s32 time[3];

    func_020cca40(date, time);
    self->total += func_020ccf20(date, time) - self->start;
    self->start = 0;
}
