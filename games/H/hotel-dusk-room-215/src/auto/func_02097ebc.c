#include "m2c.h"

typedef struct {
    u8 pad[0xD0C];
    u8 levels[9];
} Obj;

static inline s8 GetShift(s16 odd) {
    return odd == 0 ? 0 : 4;
}

void func_02097ebc(Obj *self, s32 index, s32 delta) {
    s16 half = index >> 1;
    s16 odd  = index % 2;
    s8 level;
    level = (s8) (self->levels[half] & (odd == 0 ? 0xF : 0xF0));
    self->levels[half] &= odd == 0 ? 0xF0 : 0xF;
    level >>= odd == 0 ? 0 : 4;
    level += (s8) delta;
    if (level < 0) {
        level = 0;
    }
    if (level > 6) {
        level = 6;
    }
    self->levels[half] |= (s8) (level << (odd == 0 ? 0 : 4));
}
