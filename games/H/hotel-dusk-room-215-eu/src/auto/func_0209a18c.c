#include "m2c.h"

typedef struct {
    u8 pad[0x87B];
    u8 flags[2];
    u8 dirty;
} Obj;

void func_0209a18c(Obj *self, u32 id) {
    u8 mask     = 1 << ((s32) id % 8);
    self->dirty = 1;
    self->flags[id >> 3] |= mask;
}
