#include "m2c.h"

typedef struct {
    u8 unk_000[0x1e0];
    s16 state;
    s16 unk_226;
    s16 first;
    s16 count;
    s16 marked;
    u8 unk_22E[0x26E];
    void *table;
} Obj;

s32 func_0204bdf4(void *, s16);

s32 func_0204b754(Obj *self) {
    s32 j;
    u8 marked;
    s32 found;
    s32 i;

    found       = 0;
    self->count = 0;
    self->state = 0;
    self->first = -1;
    for (i = 0; i < 16; i++) {
        if (func_0204bdf4(self->table, i) == 1) {
            if (self->first == -1) {
                self->first = i;
            }
            self->count++;
            found = 1;
        }
    }
    if (found) {
        self->state = 3;
    }
    marked       = 0;
    self->marked = -1;
    for (j = 0; j < 16; j++) {
        if (func_0204bdf4(self->table, j) == 3) {
            self->marked = j;
            marked       = 1;
            break;
        }
    }
    if (marked) {
        if (self->state == 0) {
            self->state = 1;
        } else if (self->state == 3) {
            self->state = 2;
        }
    }
    return self->state != 0;
}
