#include "m2c.h"

typedef struct Counters {
    s32 unk_0;
    s32 count[1];
} Counters;

s32 func_020667e8();

void func_020670d8(Counters *self, s32 index) {
    if (func_020667e8(self, index) == 0) {
        return;
    }
    if (self->count[index] & 1) {
        self->count[index]--;
    } else {
        self->count[index]++;
    }
}
