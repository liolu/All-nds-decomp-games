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

s64 func_02098eec(PlayTime *self) {
    return self->total;
}
