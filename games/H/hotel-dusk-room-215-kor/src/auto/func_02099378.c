#include "m2c.h"

typedef struct {
    u8 pad[0x44];
    u8 items[0x58];
    u8 count;
} Obj;

s32 func_02099914();
void func_020998f8();

void func_02099378(Obj *self, s32 id) {
    s32 i;

    if (self->count >= 0x58) {
        return;
    }
    if (func_02099914(self, id) == 0) {
        func_020998f8(self, id, 1);
    }
    for (i = 0; i < self->count; i++) {
        if (id == self->items[i]) {
            return;
        }
    }
    self->items[self->count] = id;
    self->count++;
}
