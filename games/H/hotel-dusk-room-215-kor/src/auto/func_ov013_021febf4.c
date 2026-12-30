#include "m2c.h"

typedef struct {
    u8 pad_000[0x310];
    s32 selected;
    u8 pad_314[0x1A0];
    f32 depth[11];
} Self;

void func_ov013_021febf4(Self *self) {
    s32 i;

    self->depth[self->selected] = 1.001f;
    for (i = 0; i < 11; i++) {
        if (i != self->selected) {
            while (self->depth[self->selected] >= self->depth[i]) {
                self->depth[i] += 0.001f;
            }
        }
    }
}
