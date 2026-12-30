#include "m2c.h"

typedef struct Counters {
    s32 unk_0;
    s32 count[1];
} Counters;

s32 func_02067240();

void func_02067b78(Counters *self, s32 index) {
    if (func_02067240(self, index) == 0) {
        return;
    }
    if (self->count[index] & 1) {
        self->count[index]--;
    } else {
        self->count[index]++;
    }
}
