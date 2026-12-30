#include "m2c.h"

typedef struct {
    u32 seed;
    u32 mul;
    u32 add;
} Random;

typedef struct {
    u8 pad_000[0x45C];
    f32 x[11];
    f32 y[11];
    f32 depth[11];
    u8 pad_4E0[0x210];
    Random random;
} Self;

f32 func_ov013_021fdf24(Self *, f32);
f32 func_ov013_021fdf74(Self *, f32);

static inline u16 Random_Next(Random *r, u16 max) {
    r->seed = r->mul * r->seed + r->add;
    return ((r->seed >> 16) * max) >> 16;
}

void func_ov013_021fe770(Self *self) {
    s32 i;

    for (i = 0; i < 10; i++) {
        self->x[i]     = func_ov013_021fdf24(self, (f32) Random_Next(&self->random, 0x80));
        self->y[i]     = func_ov013_021fdf74(self, 192.0f + (f32) Random_Next(&self->random, 0x20));
        self->depth[i] = 1.001f + 0.001f * (f32) i;
    }
}
