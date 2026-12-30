#include "m2c.h"

typedef struct {
    u8 pad_000[0x310];
    s32 selected;
    u8 pad_314[0x148];
    f32 x[11];
    f32 y[11];
    f32 depth[11];
} Self;

void func_ov013_02200598(Self *self, s32 arg1, f32 x, f32 y);
s32 func_ov013_02200acc(Self *self, f32 x, f32 y);

s32 func_ov013_021fe1f8(Self *self, f32 x, f32 y, s32 all) {
    s32 i;
    s32 j;
    s32 selected = self->selected;

    for (i = 0; i < 11; i++) {
        func_ov013_02200598(self, 0, self->x[i], self->y[i]);
        if (all == 0) {
            if (func_ov013_02200acc(self, x, y) == 0) {
                continue;
            }
            if (self->depth[i] >= 1.011f) {
                continue;
            }
        } else if (func_ov013_02200acc(self, x, y) == 0) {
            continue;
        }
        for (j = i + 1; j < 10; j++) {
            func_ov013_02200598(self, 0, self->x[j], self->y[j]);
            if (func_ov013_02200acc(self, x, y) != 0 && self->depth[i] > self->depth[j]) {
                i = j;
            }
        }
        return i;
    }
    return selected;
}
