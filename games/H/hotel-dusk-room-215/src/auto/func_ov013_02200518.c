#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad_000[0x4EC];
    Vec3 vertices[12];
} Self;

typedef struct {
    Vec3 v[12];
} Shape;

void func_020cde50(void *, const void *, u32);
extern const Shape data_ov013_022019c8;

s32 func_ov013_02200518(Self *self, s32 kind, f32 x, f32 y) {
    switch (kind) {
        case 0: {
            Vec3 vertices[6] = {0};

            vertices[0].x = (s32) ((x - 0.25f) > 0.0f ? 0.5f + 4096.0f * (x - 0.25f) : 4096.0f * (x - 0.25f) - 0.5f);
            vertices[0].y = (s32) ((0.25f + y) > 0.0f ? 0.5f + 4096.0f * (0.25f + y) : 4096.0f * (0.25f + y) - 0.5f);
            vertices[1].x = (s32) ((x - 0.25f) > 0.0f ? 0.5f + 4096.0f * (x - 0.25f) : 4096.0f * (x - 0.25f) - 0.5f);
            vertices[1].y = (s32) ((y - 0.25f) > 0.0f ? 0.5f + 4096.0f * (y - 0.25f) : 4096.0f * (y - 0.25f) - 0.5f);
            vertices[2].x = (s32) ((0.25f + x) > 0.0f ? 0.5f + 4096.0f * (0.25f + x) : 4096.0f * (0.25f + x) - 0.5f);
            vertices[2].y = (s32) ((y - 0.25f) > 0.0f ? 0.5f + 4096.0f * (y - 0.25f) : 4096.0f * (y - 0.25f) - 0.5f);
            vertices[3].x = (s32) ((0.25f + x) > 0.0f ? 0.5f + 4096.0f * (0.25f + x) : 4096.0f * (0.25f + x) - 0.5f);
            vertices[3].y = (s32) ((y - 0.25f) > 0.0f ? 0.5f + 4096.0f * (y - 0.25f) : 4096.0f * (y - 0.25f) - 0.5f);
            vertices[4].x = (s32) ((0.25f + x) > 0.0f ? 0.5f + 4096.0f * (0.25f + x) : 4096.0f * (0.25f + x) - 0.5f);
            vertices[4].y = (s32) ((0.25f + y) > 0.0f ? 0.5f + 4096.0f * (0.25f + y) : 4096.0f * (0.25f + y) - 0.5f);
            vertices[5].x = (s32) ((x - 0.25f) > 0.0f ? 0.5f + 4096.0f * (x - 0.25f) : 4096.0f * (x - 0.25f) - 0.5f);
            vertices[5].y = (s32) ((0.25f + y) > 0.0f ? 0.5f + 4096.0f * (0.25f + y) : 4096.0f * (0.25f + y) - 0.5f);
            func_020cde50(self->vertices, vertices, sizeof(vertices));
            break;
        }
        case 1: {
            Shape shape = data_ov013_022019c8;

            func_020cde50(self->vertices, &shape, sizeof(shape));
            break;
        }
    }
    return 1;
}
