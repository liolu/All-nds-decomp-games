#include "m2c.h"

typedef struct {
    u8 pad_000[0xC20];
    s16 count;
} Obj;

s32 func_0207c1b8(Obj *self, s32 arg1) {
    if (arg1 == -1) {
        return 0;
    }
    if (self->count % 8 != 0) {
        return self->count / 8 + 1;
    }
    return self->count / 8;
}
