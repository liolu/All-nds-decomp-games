#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 pos;
    s32 pad[4];
    s32 vx;
    s32 vy;
    s32 pad2;
    u8 active;
} Quad;

typedef struct {
    u32 state;
    u32 mul;
    u32 add;
} Random;

typedef struct {
    u8 pad[0x468];
    Quad quads[0x80];
    u8 pad_1A68[0x190];
    Random random;
} Obj;

static inline u16 Random_Get(Random *random, u32 range) {
    random->state = random->mul * random->state + random->add;
    return (u16) (((random->state >> 16) * range) >> 16);
}

s32 func_ov019_021feee8(Obj *self, Vec3 pos) {
    s32 i;

    for (i = 0; i < 0x80; i++) {
        if (!self->quads[i].active) {
            f32 dx;
            f32 dy;
            self->quads[i].pos.x = pos.x;
            self->quads[i].pos.y = pos.y;
            self->quads[i].pos.x += 0x6AB;
            self->quads[i].pos.y -= 0x1AB;
            self->quads[i].pos.x += (s32) ((0.01f * (f32) (Random_Get(&self->random, 5) - 9)) > 0.0f
                                               ? 0.5f + 4096.0f * (0.01f * (f32) (Random_Get(&self->random, 5) - 9))
                                               : 4096.0f * (0.01f * (f32) (Random_Get(&self->random, 5) - 9)) - 0.5f);
            self->quads[i].pos.y += (s32) ((0.01f * (f32) (Random_Get(&self->random, 5) - 9)) > 0.0f
                                               ? 0.5f + 4096.0f * (0.01f * (f32) (Random_Get(&self->random, 5) - 9))
                                               : 4096.0f * (0.01f * (f32) (Random_Get(&self->random, 5) - 9)) - 0.5f);
            dx                    = (f32) self->quads[i].pos.x / 4096.0f - 0.28125f;
            dy                    = (f32) self->quads[i].pos.y / 4096.0f - -0.9166667f;
            self->quads[i].vx     = (s32) ((0.01f * (0.0f - dx)) > 0.0f ? 0.5f + 4096.0f * (0.01f * (0.0f - dx))
                                                                        : 4096.0f * (0.01f * (0.0f - dx)) - 0.5f);
            self->quads[i].vy     = (s32) ((0.01f * (0.0f - dy)) > 0.0f ? 0.5f + 4096.0f * (0.01f * (0.0f - dy))
                                                                        : 4096.0f * (0.01f * (0.0f - dy)) - 0.5f);
            self->quads[i].active = 1;
            return 1;
        }
    }
    return 0;
}
