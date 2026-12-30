#include "m2c.h"

typedef struct {
    s32 unk_00[7];
    s16 unk_1C;
    s16 unk_1E;
} Item;

typedef struct {
    s32 unk_00;
    s16 count[2];
    u16 limit[2];
    u16 timer[2];
    u8 unk_10[2];
    s32 active[2];
    s32 unk_1C;
    Item *items[2];
} Anim;

void func_02004f18();

void func_02096a20(Anim *self, s32 index) {
    self->count[index]  = -1;
    self->limit[index]  = 0;
    self->timer[index]  = 0;
    self->unk_10[index] = 0;
    self->active[index] = 0;
    if (self->items[index] != 0) {
        func_02004f18(self->items[index]);
        self->items[index] = 0;
    }
}
