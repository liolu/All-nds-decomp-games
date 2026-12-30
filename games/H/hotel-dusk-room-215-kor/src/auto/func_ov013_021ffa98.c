#include "m2c.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s32 m[4][4];
} Mtx43;

typedef struct {
    u8 pad_000[0x45C];
    f32 x[11];
    f32 y[11];
    f32 depth[11];
    Vec3f pos;
} Self;

void func_020bd5b8(Mtx43 *);
void func_020bd86c(Mtx43 *, Mtx43 *, Mtx43 *);
void func_020bd5e4(Mtx43 *, Mtx43 *, s32, s32, s32);
void func_020bfd98(Mtx43 *);
void func_ov013_021ff4a8(Self *, s16, s16, s16, s16, s16, s16, s16, s32);
extern Vec3f data_ov013_02202620;

void func_ov013_021ffa98(Self *self, Mtx43 *view, u8 zoomed) {
    s16 top    = 0x400;
    s16 bottom = -0x400;
    s16 left   = -0x400;
    s16 right  = 0x400;
    s32 id;
    s32 i;
    Mtx43 mtx;

    if (zoomed != 0) {
        top    = (0.25f * data_ov013_02202620.z) > 0.0f ? (s16) (0.5f + 4096.0f * (0.25f * data_ov013_02202620.z))
                                                        : (s16) (4096.0f * (0.25f * data_ov013_02202620.z) - 0.5f);
        bottom = (-0.25f * data_ov013_02202620.z) > 0.0f ? (s16) (0.5f + 4096.0f * (-0.25f * data_ov013_02202620.z))
                                                         : (s16) (4096.0f * (-0.25f * data_ov013_02202620.z) - 0.5f);
        left   = (-0.25f * data_ov013_02202620.z) > 0.0f ? (s16) (0.5f + 4096.0f * (-0.25f * data_ov013_02202620.z))
                                                         : (s16) (4096.0f * (-0.25f * data_ov013_02202620.z) - 0.5f);
        right  = (0.25f * data_ov013_02202620.z) > 0.0f ? (s16) (0.5f + 4096.0f * (0.25f * data_ov013_02202620.z))
                                                        : (s16) (4096.0f * (0.25f * data_ov013_02202620.z) - 0.5f);
    }
    for (i = 0, id = 1; i < 10; i++, id++) {
        func_020bd5b8(view);
        func_020bd5b8(&mtx);
        if (zoomed != 0) {
            func_020bd5e4(
                &mtx, &mtx,
                (s32) ((self->x[i] * data_ov013_02202620.z) > 0.0f ? 0.5f + 4096.0f * (self->x[i] * data_ov013_02202620.z)
                                                                   : 4096.0f * (self->x[i] * data_ov013_02202620.z) - 0.5f),
                (s32) ((self->y[i] * data_ov013_02202620.z) > 0.0f ? 0.5f + 4096.0f * (self->y[i] * data_ov013_02202620.z)
                                                                   : 4096.0f * (self->y[i] * data_ov013_02202620.z) - 0.5f),
                (s32) (self->depth[i] > 0.0f ? 0.5f + 4096.0f * self->depth[i] : 4096.0f * self->depth[i] - 0.5f));
            func_020bd86c(view, &mtx, view);
            func_020bd5e4(&mtx, &mtx,
                          (s32) (data_ov013_02202620.y > 0.0f ? 0.5f + 4096.0f * data_ov013_02202620.y
                                                              : 4096.0f * data_ov013_02202620.y - 0.5f),
                          (s32) (data_ov013_02202620.x > 0.0f ? 0.5f + 4096.0f * data_ov013_02202620.x
                                                              : 4096.0f * data_ov013_02202620.x - 0.5f),
                          0);
            func_020bd86c(view, &mtx, view);
        } else {
            func_020bd5e4(&mtx, &mtx, (s32) (self->x[i] > 0.0f ? 0.5f + 4096.0f * self->x[i] : 4096.0f * self->x[i] - 0.5f),
                          (s32) (self->y[i] > 0.0f ? 0.5f + 4096.0f * self->y[i] : 4096.0f * self->y[i] - 0.5f),
                          (s32) (self->depth[i] > 0.0f ? 0.5f + 4096.0f * self->depth[i] : 4096.0f * self->depth[i] - 0.5f));
            func_020bd86c(view, &mtx, view);
        }
        *(volatile u32 *) 0x04000444 = 0;
        func_020bfd98(&mtx);
        func_ov013_021ff4a8(self, top, bottom, left, right, 0, 6, id, 1);
        *(volatile u32 *) 0x04000448 = 1;
    }
}
