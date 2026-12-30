#include "m2c.h"

typedef struct {
    u8 pad[0xD0C];
    u8 levels[9];
} Obj;

s8 func_02097f74(Obj *self, s32 index) {
    s16 half = index >> 1;
    s16 odd  = index % 2;
    s8 level = self->levels[half] & (odd == 0 ? 0xF : 0xF0);

    level >>= (odd == 0 ? 0 : 4);
    return level;
}
