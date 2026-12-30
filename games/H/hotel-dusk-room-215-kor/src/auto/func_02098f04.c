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

void func_02098f04(PlayTime *self) {
    self->total = 0;
    self->start = 0;
}
