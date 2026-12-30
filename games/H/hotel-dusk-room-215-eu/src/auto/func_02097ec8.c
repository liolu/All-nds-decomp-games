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

void func_02097f34();
void func_0209833c(Anim *self, u8 index);

s32 func_02097ec8(Anim *self) {
    s32 result;
    s32 i;

    func_02097f34(self);
    result = 0;
    for (i = 0; i < 2; i++) {
        if (self->active[i] != 0) {
            self->timer[i]++;
            if (self->timer[i] <= self->limit[i]) {
                result = 1;
            } else {
                func_0209833c(self, i);
            }
        }
    }
    return result;
}
