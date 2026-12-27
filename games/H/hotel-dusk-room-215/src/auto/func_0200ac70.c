#include "m2c.h"

typedef struct {
    s64 start[15];
    s64 total[15];
    s32 count[15];
} Timers;

void func_0200ac70(Timers *self) {
    s32 i;

    for (i = 0; i < 15; i++) {
        self->start[i] = 0;
        self->total[i] = 0;
        self->count[i] = 0;
    }
}
