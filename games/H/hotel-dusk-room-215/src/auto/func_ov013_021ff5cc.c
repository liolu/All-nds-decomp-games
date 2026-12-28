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

void func_020bc890(Mtx43 *);
void func_020bc948(Mtx43 *, Mtx43 *, Mtx43 *);
void func_020bcd98(Mtx43 *, Mtx43 *, s32, s32, s32);
void func_020bec20(Mtx43 *);
void func_ov013_021fe9a0(Self *, s16, s16, s16, s16, s16, s16, s16, s32);
extern Vec3f data_ov013_02201b20;

void func_ov013_021ff5cc(Self *self, Mtx43 *view, u8 zoomed) {
    s16 top    = 0x400;
    s16 bottom = -0x400;
    s16 left   = -0x400;
    s16 right  = 0x400;
    Mtx43 mtx;

    if (zoomed != 0) {
        top    = (0.25f * data_ov013_02201b20.z) > 0.0f ? (s16) (0.5f + 4096.0f * (0.25f * data_ov013_02201b20.z))
                                                        : (s16) (4096.0f * (0.25f * data_ov013_02201b20.z) - 0.5f);
        bottom = (-0.25f * data_ov013_02201b20.z) > 0.0f ? (s16) (0.5f + 4096.0f * (-0.25f * data_ov013_02201b20.z))
                                                         : (s16) (4096.0f * (-0.25f * data_ov013_02201b20.z) - 0.5f);
        left   = (-0.25f * data_ov013_02201b20.z) > 0.0f ? (s16) (0.5f + 4096.0f * (-0.25f * data_ov013_02201b20.z))
                                                         : (s16) (4096.0f * (-0.25f * data_ov013_02201b20.z) - 0.5f);
        right  = (0.25f * data_ov013_02201b20.z) > 0.0f ? (s16) (0.5f + 4096.0f * (0.25f * data_ov013_02201b20.z))
                                                        : (s16) (4096.0f * (0.25f * data_ov013_02201b20.z) - 0.5f);
    }
    func_020bc890(view);
    func_020bc890(&mtx);
    if (zoomed != 0) {
        func_020bcd98(
            &mtx, &mtx,
            (s32) ((self->pos.x * data_ov013_02201b20.z) > 0.0f ? 0.5f + 4096.0f * (self->pos.x * data_ov013_02201b20.z)
                                                                : 4096.0f * (self->pos.x * data_ov013_02201b20.z) - 0.5f),
            (s32) ((self->pos.y * data_ov013_02201b20.z) > 0.0f ? 0.5f + 4096.0f * (self->pos.y * data_ov013_02201b20.z)
                                                                : 4096.0f * (self->pos.y * data_ov013_02201b20.z) - 0.5f),
            (s32) (self->pos.z > 0.0f ? 0.5f + 4096.0f * self->pos.z : 4096.0f * self->pos.z - 0.5f));
        func_020bc948(view, &mtx, view);
        func_020bcd98(&mtx, &mtx,
                      (s32) (data_ov013_02201b20.y > 0.0f ? 0.5f + 4096.0f * data_ov013_02201b20.y
                                                          : 4096.0f * data_ov013_02201b20.y - 0.5f),
                      (s32) (data_ov013_02201b20.x > 0.0f ? 0.5f + 4096.0f * data_ov013_02201b20.x
                                                          : 4096.0f * data_ov013_02201b20.x - 0.5f),
                      0);
        func_020bc948(view, &mtx, view);
    } else {
        func_020bcd98(&mtx, &mtx, (s32) (self->pos.x > 0.0f ? 0.5f + 4096.0f * self->pos.x : 4096.0f * self->pos.x - 0.5f),
                      (s32) (self->pos.y > 0.0f ? 0.5f + 4096.0f * self->pos.y : 4096.0f * self->pos.y - 0.5f),
                      (s32) (self->pos.z > 0.0f ? 0.5f + 4096.0f * self->pos.z : 4096.0f * self->pos.z - 0.5f));
        func_020bc948(view, &mtx, view);
    }
    *(volatile u32 *) 0x04000444 = 0;
    func_020bec20(&mtx);
    func_ov013_021fe9a0(self, top, bottom, left, right, 0, 6, 11, 1);
    *(volatile u32 *) 0x04000448 = 1;
}
