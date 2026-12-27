#include "m2c.h"

typedef struct {
    u8 pad_000[0x6C8];
    s32 x;
    s32 y;
    s32 z;
} Self;

s32 func_ov012_021fda08(Self *self) {
    f32 dx = (-0.16f - (f32) self->x / 4096.0f) * (-0.16f - (f32) self->x / 4096.0f);
    f32 dy = (0.096f - (f32) self->y / 4096.0f) * (0.096f - (f32) self->y / 4096.0f);
    f32 dz = (1.8f - (f32) self->z / 4096.0f) * (1.8f - (f32) self->z / 4096.0f);

    return dz + (dx + dy) <= 0.25f ? 1 : 0;
}
