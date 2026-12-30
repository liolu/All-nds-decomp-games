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

void func_02098fbc(void *arg);
void func_02098fd0(void *arg);
void func_020cb71c(SleepCallback *info);
void func_020cb74c(SleepCallback *info);

void func_02098fe4(PlayTime *self) {
    if (self->before.callback != NULL) {
        return;
    }
    self->before.callback = func_02098fbc;
    self->before.arg      = NULL;
    self->after.callback  = func_02098fd0;
    self->after.arg       = NULL;
    func_020cb74c(&self->before);
    func_020cb71c(&self->after);
}
