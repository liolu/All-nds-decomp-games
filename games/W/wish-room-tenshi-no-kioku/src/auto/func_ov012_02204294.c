#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x678];
    f32 radius;
    u8 pad_688[0x178];
    Vec3 center;
} Self;

s32 func_02025a4c();

static inline f32 DistanceSquared(Self *self, f32 x, f32 y) {
    f32 dx = (x - (f32) self->center.x / 4096.0f) * (x - (f32) self->center.x / 4096.0f);
    f32 dy = (y - (f32) self->center.y / 4096.0f) * (y - (f32) self->center.y / 4096.0f);

    return dx + dy;
}

s32 func_ov012_02204294(Self *self, s32 arg1, Vec3 *points, s32 i) {
    s32 next;
    f32 x;
    f32 y;

    x = (f32) points[i].x / 4096.0f;
    y = (f32) points[i].y / 4096.0f;
    if (DistanceSquared(self, x, y) < self->radius * self->radius) {
        return 1;
    }
    next = func_02025a4c(self->unk_00C, i + 1, 10);
    x    = (f32) points[i].x / 4096.0f + (f32) points[next].x / 4096.0f;
    y    = (f32) points[i].y / 4096.0f + (f32) points[next].y / 4096.0f;
    x *= 0.5f;
    y *= 0.5f;
    if (DistanceSquared(self, x, y) < self->radius * self->radius) {
        return 1;
    }
    next = func_02025a4c(self->unk_00C, i + 1, 10);
    x    = (f32) points[next].x / 4096.0f;
    y    = (f32) points[next].y / 4096.0f;
    if (DistanceSquared(self, x, y) < self->radius * self->radius) {
        return 1;
    }
    return 0;
}
