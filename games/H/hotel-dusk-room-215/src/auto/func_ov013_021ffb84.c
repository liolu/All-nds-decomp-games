#include "m2c.h"

typedef struct {
    f32 x;
    f32 y;
} Vec2f;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s32 m[4][4];
} Mtx44;

typedef struct {
    u8 pad_000[0x2B8];
    Vec2f points[11];
    s32 selected;
    s16 target;
    u8 unk_316;
    u8 pad_317[0x11];
    f32 lift;
} Self;

void func_020bc890(Mtx44 *);
void func_020bc948(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bcd98(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bec20(Mtx44 *);
void func_ov013_021fe9a0(Self *, s16, s16, s16, s16, s16, s16, s16, s32);
extern Vec3f data_ov013_02201b20;

void func_ov013_021ffb84(Self *self, Mtx44 *view, u8 zoomed) {
    s16 top    = (0.05f + self->lift * data_ov013_02201b20.z) > 0.0f
                     ? (s16) (0.5f + 4096.0f * (0.05f + self->lift * data_ov013_02201b20.z))
                     : (s16) (4096.0f * (0.05f + self->lift * data_ov013_02201b20.z) - 0.5f);
    s16 bottom = (-0.05f + self->lift * data_ov013_02201b20.z) > 0.0f
                     ? (s16) (0.5f + 4096.0f * (-0.05f + self->lift * data_ov013_02201b20.z))
                     : (s16) (4096.0f * (-0.05f + self->lift * data_ov013_02201b20.z) - 0.5f);
    s16 left   = -0xCD;
    s16 right  = 0xCD;
    s32 i;
    Mtx44 mtx;

    if (zoomed == 0) {
        top    = (0.05f / data_ov013_02201b20.z + self->lift) > 0.0f
                     ? (s16) (0.5f + 4096.0f * (0.05f / data_ov013_02201b20.z + self->lift))
                     : (s16) (4096.0f * (0.05f / data_ov013_02201b20.z + self->lift) - 0.5f);
        bottom = (-0.05f / data_ov013_02201b20.z + self->lift) > 0.0f
                     ? (s16) (0.5f + 4096.0f * (-0.05f / data_ov013_02201b20.z + self->lift))
                     : (s16) (4096.0f * (-0.05f / data_ov013_02201b20.z + self->lift) - 0.5f);
        left   = (-0.05f / data_ov013_02201b20.z) > 0.0f ? (s16) (0.5f + 4096.0f * (-0.05f / data_ov013_02201b20.z))
                                                         : (s16) (4096.0f * (-0.05f / data_ov013_02201b20.z) - 0.5f);
        right  = (0.05f / data_ov013_02201b20.z) > 0.0f ? (s16) (0.5f + 4096.0f * (0.05f / data_ov013_02201b20.z))
                                                        : (s16) (4096.0f * (0.05f / data_ov013_02201b20.z) - 0.5f);
    }
    for (i = 0; i < 11; i++) {
        func_020bc890(view);
        func_020bc890(&mtx);
        if (zoomed != 0) {
            func_020bcd98(&mtx, &mtx,
                          (s32) ((self->points[i].x * data_ov013_02201b20.z) > 0.0f
                                     ? 0.5f + 4096.0f * (self->points[i].x * data_ov013_02201b20.z)
                                     : 4096.0f * (self->points[i].x * data_ov013_02201b20.z) - 0.5f),
                          (s32) ((self->points[i].y * data_ov013_02201b20.z) > 0.0f
                                     ? 0.5f + 4096.0f * (self->points[i].y * data_ov013_02201b20.z)
                                     : 4096.0f * (self->points[i].y * data_ov013_02201b20.z) - 0.5f),
                          0x1031);
            func_020bc948(view, &mtx, view);
            func_020bcd98(&mtx, &mtx,
                          (s32) (data_ov013_02201b20.y > 0.0f ? 0.5f + 4096.0f * data_ov013_02201b20.y
                                                              : 4096.0f * data_ov013_02201b20.y - 0.5f),
                          (s32) (data_ov013_02201b20.x > 0.0f ? 0.5f + 4096.0f * data_ov013_02201b20.x
                                                              : 4096.0f * data_ov013_02201b20.x - 0.5f),
                          0);
            func_020bc948(view, &mtx, view);
        } else {
            func_020bcd98(
                &mtx, &mtx,
                (s32) (self->points[i].x > 0.0f ? 0.5f + 4096.0f * self->points[i].x : 4096.0f * self->points[i].x - 0.5f),
                (s32) (self->points[i].y > 0.0f ? 0.5f + 4096.0f * self->points[i].y : 4096.0f * self->points[i].y - 0.5f),
                0x1031);
            func_020bc948(view, &mtx, view);
        }
        *(volatile u32 *) 0x04000444 = 0;
        func_020bec20(&mtx);
        switch (i) {
            case 0:
            case 1:
                func_ov013_021fe9a0(self, top, bottom, left, right, 0, 6, 12, 1);
                break;
            case 2:
            case 3:
                func_ov013_021fe9a0(self, top, bottom, left, right, 0, 6, 13, 1);
                break;
            case 4:
            case 5:
            case 6:
            case 7:
                func_ov013_021fe9a0(self, top, bottom, left, right, 0, 6, 14, 1);
                break;
            case 8:
            case 9:
                func_ov013_021fe9a0(self, top, bottom, left, right, 0, 6, 15, 1);
                break;
            case 10:
                if (self->unk_316 != 0) {
                    func_ov013_021fe9a0(self, top, bottom, left, right, 0, 6, 12, 1);
                }
                break;
        }
        *(volatile u32 *) 0x04000448 = 1;
    }
}
