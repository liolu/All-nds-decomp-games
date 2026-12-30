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

void func_0208a3ac();
void func_02096670();
extern s32 data_02102044[];

void func_02096a74(Anim *self, u32 index) {
    s32 i;

    if (index <= 1) {
        s16 j;

        self->active[index] = 1;
        self->timer[index]  = 0;
        func_0208a3ac(data_02102044, index);
        for (j = 0; j < self->count[index]; j++) {
            self->items[index][j].unk_1C = -1;
        }
        func_02096670(self);
    } else {
        for (i = 0; i < 2; i++) {
            self->active[i] = 1;
            self->timer[i]  = 0;
        }
    }
}
