#include "m2c.h"

typedef struct {
    u8 pad[0xCEC];
    u8 flags[32];
} Obj;

void func_02099cf0(Obj *self, u32 id) {
    if (id >= 0x100) {
        return;
    }
    self->flags[id >> 3] &= (u8) ((1 << ((s32) id % 8)) ^ 0xFF);
}
