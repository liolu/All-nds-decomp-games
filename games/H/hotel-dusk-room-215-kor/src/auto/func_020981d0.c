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
    unsigned int more_219[1];
    s32 unk_1C;
    Item *items[2];
} Anim;

void func_0208ad44();
void func_02097d60();
extern s32 data_02101f88[];

void func_020981d0(Anim *self, u32 index) {
    s32 i;

    if (index <= 1) {
        s16 j;

        self->active[index] = 1;
        self->timer[index]  = 0;
        func_0208ad44(data_02101f88, index);
        for (j = 0; j < self->count[index]; j++) {
            self->items[index][j].unk_1C = -1;
        }
        func_02097d60(self);
    } else {
        for (i = 0; i < 2; i++) {
            self->active[i] = 1;
            self->timer[i]  = 0;
        }
    }
}
