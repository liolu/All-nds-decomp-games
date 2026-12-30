#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 v[4];
} Shape;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 dx;
    s32 dy;
    f32 unk_14;
    f32 angle;
    u8 active;
    f32 width;
    f32 height;
} Quad;

typedef struct {
    u8 pad_00[0x14];
    u16 width;
    u16 height;
} Tex;

typedef struct {
    u8 pad_000[0x31C];
    Shape panel;
    Shape shapes[4];
    Quad quads[5];
} Obj;

void func_ov021_02201b78(Obj *);
void func_020cfff8(void *, const void *, s32);
Tex *func_02085ac0(void *, s32, s16);
extern u8 data_02101a58[];
extern const Shape data_ov021_02202f9c;

s32 func_ov021_02201be4(Obj *self) {
    int i;
    int j;

    func_ov021_02201b78(self);
    self->quads[3].x = 0;
    self->quads[3].y = 0;
    for (i = 0; i < 4; i++) {
        self->quads[i].z      = 0x5000;
        self->quads[i].dx     = 0;
        self->quads[i].dy     = 0;
        self->quads[i].unk_14 = 0.0f;
        self->quads[i].angle  = 0.0f;
        self->quads[i].active = 1;
    }
    self->quads[3].z      = 0x6000;
    self->quads[4].x      = 0;
    self->quads[4].y      = 0;
    self->quads[4].z      = 0;
    self->quads[4].dx     = 0;
    self->quads[4].dy     = 0;
    self->quads[4].unk_14 = 0.0f;
    self->quads[4].angle  = 0.0f;
    self->quads[4].active = 1;
    {
        Shape panel = data_ov021_02202f9c;

        func_020cfff8(&self->panel, &panel, sizeof(Shape));
    }
    for (j = 0; j < 4; j++) {
        Tex *tex              = func_02085ac0(data_02101a58, 6, j + 1);
        f32 w                 = (f32) tex->width / 192.0f;
        f32 h                 = (f32) tex->height / 192.0f;
        self->quads[j].width  = w;
        self->quads[j].height = h;
        {
            Vec3 v[4] = {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}};

            v[0].x = (s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f);
            v[0].y = (s32) ((0.0f - w) > 0.0f ? 0.5f + 4096.0f * (0.0f - w) : 4096.0f * (0.0f - w) - 0.5f);
            v[1].x = (s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f);
            v[1].y = (s32) ((0.0f - w) > 0.0f ? 0.5f + 4096.0f * (0.0f - w) : 4096.0f * (0.0f - w) - 0.5f);
            v[2].x = (s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f);
            v[2].y = (s32) (w > 0.0f ? 0.5f + 4096.0f * w : 4096.0f * w - 0.5f);
            v[3].x = (s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f);
            v[3].y = (s32) (w > 0.0f ? 0.5f + 4096.0f * w : 4096.0f * w - 0.5f);
            func_020cfff8(&self->shapes[j], v, sizeof(v));
        }
    }
    return 1;
}
