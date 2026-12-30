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

void func_02098f20(void *arg);
void func_02098f34(void *arg);
void func_020c96b4(SleepCallback *info);
void func_020c9684(SleepCallback *info);

void func_02098f48(PlayTime *self) {
    if (self->before.callback != NULL) {
        return;
    }
    self->before.callback = func_02098f20;
    self->before.arg      = NULL;
    self->after.callback  = func_02098f34;
    self->after.arg       = NULL;
    func_020c9684(&self->before);
    func_020c96b4(&self->after);
}
