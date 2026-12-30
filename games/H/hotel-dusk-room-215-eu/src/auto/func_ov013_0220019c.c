#include "m2c.h"

typedef struct {
    f32 x;
    f32 y;
} Vec2f;

typedef struct {
    u8 pad_000[0x2AA];
    u8 unk_2AA;
    u8 unk_2AB;
    u8 visited[12];
    Vec2f points[11];
    s32 unk_310;
    s16 unk_314;
    u8 unk_316;
    u8 pad_317;
    s32 state;
    s32 unk_31C;
    s32 unk_320;
    s32 unk_324;
    f32 unk_328;
    u8 pad_32C[0x3D0];
    u8 unk_6FC;
} Self;

typedef struct {
    u8 pad_00[0x18];
    s32 unk_18;
} Config;

extern const Vec2f data_ov013_022051a0[];
extern Config data_ov013_02205460;

void func_ov013_0220019c(Self *self) {
    s32 i;

    self->state                = 0;
    self->unk_31C              = 0;
    self->unk_320              = 0;
    self->unk_310              = 0;
    self->unk_314              = -1;
    data_ov013_02205460.unk_18 = 10;
    self->unk_316              = 0;
    self->unk_2AB              = 0;
    self->unk_2AA              = 0;
    for (i = 0; i < 11; i++) {
        self->visited[i]  = 0;
        self->points[i].x = data_ov013_022051a0[i].x;
        self->points[i].y = data_ov013_022051a0[i].y;
    }
    for (i = 0; i < 11; i++) {
        self->points[i].x = (self->points[i].x - 128.0f) / 96.0f;
        self->points[i].y = (512.0f - self->points[i].y - 128.0f) / 128.0f;
    }
    self->unk_328 = 0.13f;
    self->unk_6FC = 0;
}
