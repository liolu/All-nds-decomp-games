#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Shape {
    Vec3 v[4];
};

struct Quad {
    Vec3 pos;
    Vec3 u;
    f32 rotY;
    f32 rotZ;
    u8 active;
    u8 flags;
    s32 unk_24;
    s32 unk_28;
};

struct Obj {
    u8 pad_000[0xC];
    u8 ctx[0x310];
    Shape shape_31C;
    Shape shape_34C;
    Shape shape_37C;
    Shape shape_3AC;
    Shape shape_3DC;
    u8 pad_40C[0xE00];
    Quad quad_120C;
    Quad quad_1238;
    Quad quad_1264;
    Quad arrows[2];
};

extern "C" {
f32 func_0202583c(void *, s16);
f32 func_02025860(void *, s16);
s32 func_02097350(void *);
void func_020c39b0(void *, s32, u32);
void func_020cde50(void *, const void *, u32);
void func_ov020_021ff24c(Obj *);
extern u8 data_021046b8[];

s32 func_ov020_021ff570(Obj *self) {
    func_ov020_021ff24c(self);
    self->quad_120C.pos.x  = 0;
    self->quad_120C.pos.y  = 0;
    self->quad_120C.pos.z  = 0x6000;
    self->quad_120C.u.x    = 0;
    self->quad_120C.u.y    = 0;
    self->quad_120C.u.z    = 0;
    self->quad_120C.rotZ   = 0.0f;
    self->quad_120C.active = 1;
    self->quad_1238        = self->quad_120C;
    self->quad_1238.pos.z  = 0x5800;
    self->quad_1264.pos.x  = 0;
    self->quad_1264.pos.y  = -0xCD0;
    self->quad_1264.pos.z  = 0x2008;
    self->quad_1264.u.x    = 0;
    self->quad_1264.u.y    = 0;
    self->quad_1264.u.z    = 0;
    self->quad_1264.rotY   = 0.5f;
    self->quad_1264.rotZ   = 0.0f;
    self->quad_1264.active = 1;
    func_020c39b0(self->arrows, 0, sizeof(self->arrows));
    self->arrows[0].pos.x  = (s32) (func_0202583c(self->ctx, 0x38) > 0.0f ? 0.5f + 4096.0f * func_0202583c(self->ctx, 0x38)
                                                                          : 4096.0f * func_0202583c(self->ctx, 0x38) - 0.5f);
    self->arrows[0].pos.y  = (s32) (func_02025860(self->ctx, 0xF2) > 0.0f ? 0.5f + 4096.0f * func_02025860(self->ctx, 0xF2)
                                                                          : 4096.0f * func_02025860(self->ctx, 0xF2) - 0.5f);
    self->arrows[0].pos.z  = 0x5000;
    self->arrows[0].u.x    = 0;
    self->arrows[0].u.y    = 0;
    self->arrows[0].u.z    = 0;
    self->arrows[0].rotZ   = 0.0f;
    self->arrows[0].active = 1;
    self->arrows[0].flags  = 2;
    self->arrows[1].pos.x  = (s32) (func_0202583c(self->ctx, 0x80) > 0.0f ? 0.5f + 4096.0f * func_0202583c(self->ctx, 0x80)
                                                                          : 4096.0f * func_0202583c(self->ctx, 0x80) - 0.5f);
    self->arrows[1].pos.y  = (s32) (func_02025860(self->ctx, 0xF2) > 0.0f ? 0.5f + 4096.0f * func_02025860(self->ctx, 0xF2)
                                                                          : 4096.0f * func_02025860(self->ctx, 0xF2) - 0.5f);
    self->arrows[1].pos.z  = 0x5000;
    self->arrows[1].active = 1;
    self->arrows[1].flags  = 2;
    {
        f32 width   = 0.25f;
        f32 height  = 0.16666667f;
        Shape shape = {0};

        shape.v[0].x = (s32) ((0.0f - width) > 0.0f ? 0.5f + 4096.0f * (0.0f - width) : 4096.0f * (0.0f - width) - 0.5f);
        shape.v[0].y = (s32) ((0.0f - height) > 0.0f ? 0.5f + 4096.0f * (0.0f - height) : 4096.0f * (0.0f - height) - 0.5f);
        shape.v[1].x = (s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f);
        shape.v[1].y = (s32) ((0.0f - height) > 0.0f ? 0.5f + 4096.0f * (0.0f - height) : 4096.0f * (0.0f - height) - 0.5f);
        shape.v[2].x = (s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f);
        shape.v[2].y = (s32) (height > 0.0f ? 0.5f + 4096.0f * height : 4096.0f * height - 0.5f);
        shape.v[3].x = (s32) ((0.0f - width) > 0.0f ? 0.5f + 4096.0f * (0.0f - width) : 4096.0f * (0.0f - width) - 0.5f);
        shape.v[3].y = (s32) (height > 0.0f ? 0.5f + 4096.0f * height : 4096.0f * height - 0.5f);
        func_020cde50(&self->shape_3DC, &shape, sizeof(shape));
    }
    {
        f32 width   = 0.15666667f;
        f32 height  = 0.16666667f;
        Shape shape = {0};

        shape.v[0].x = (s32) ((0.0f - width) > 0.0f ? 0.5f + 4096.0f * (0.0f - width) : 4096.0f * (0.0f - width) - 0.5f);
        shape.v[0].y = (s32) ((0.0f - height) > 0.0f ? 0.5f + 4096.0f * (0.0f - height) : 4096.0f * (0.0f - height) - 0.5f);
        shape.v[1].x = (s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f);
        shape.v[1].y = (s32) ((0.0f - height) > 0.0f ? 0.5f + 4096.0f * (0.0f - height) : 4096.0f * (0.0f - height) - 0.5f);
        shape.v[2].x = (s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f);
        shape.v[2].y = (s32) (height > 0.0f ? 0.5f + 4096.0f * height : 4096.0f * height - 0.5f);
        shape.v[3].x = (s32) ((0.0f - width) > 0.0f ? 0.5f + 4096.0f * (0.0f - width) : 4096.0f * (0.0f - width) - 0.5f);
        shape.v[3].y = (s32) (height > 0.0f ? 0.5f + 4096.0f * height : 4096.0f * height - 0.5f);
        func_020cde50(&self->shape_31C, &shape, sizeof(shape));
    }
    {
        f32 width  = 0.78125f;
        f32 height = 0.33333334f;
        f32 margin = 0.0f;
        if (func_02097350(data_021046b8) != 0) {
            margin = 0.01f;
        }
        Shape shape = {0};

        shape.v[0].x = (s32) ((0.0f - width) > 0.0f ? 0.5f + 4096.0f * (0.0f - width) : 4096.0f * (0.0f - width) - 0.5f);
        shape.v[0].y = (s32) ((0.0f - height) > 0.0f ? 0.5f + 4096.0f * (0.0f - height) : 4096.0f * (0.0f - height) - 0.5f);
        shape.v[1].x = (s32) ((width + margin) > 0.0f ? 0.5f + 4096.0f * (width + margin) : 4096.0f * (width + margin) - 0.5f);
        shape.v[1].y = (s32) ((0.0f - height) > 0.0f ? 0.5f + 4096.0f * (0.0f - height) : 4096.0f * (0.0f - height) - 0.5f);
        shape.v[2].x = (s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f);
        shape.v[2].y = (s32) (height > 0.0f ? 0.5f + 4096.0f * height : 4096.0f * height - 0.5f);
        shape.v[3].x = (s32) ((0.0f - width + margin) > 0.0f ? 0.5f + 4096.0f * (0.0f - width + margin)
                                                             : 4096.0f * (0.0f - width + margin) - 0.5f);
        shape.v[3].y = (s32) (height > 0.0f ? 0.5f + 4096.0f * height : 4096.0f * height - 0.5f);
        func_020cde50(&self->shape_34C, &shape, sizeof(shape));
    }
    {
        f32 x0      = func_0202583c(self->ctx, 0);
        f32 y0      = func_02025860(self->ctx, 0);
        f32 x1      = func_0202583c(self->ctx, 0xC0);
        f32 y1      = func_02025860(self->ctx, 0x100);
        Shape shape = {0};

        shape.v[0].x = (s32) (x0 > 0.0f ? 0.5f + 4096.0f * x0 : 4096.0f * x0 - 0.5f);
        shape.v[0].y = (s32) (y1 > 0.0f ? 0.5f + 4096.0f * y1 : 4096.0f * y1 - 0.5f);
        shape.v[1].x = (s32) (x1 > 0.0f ? 0.5f + 4096.0f * x1 : 4096.0f * x1 - 0.5f);
        shape.v[1].y = (s32) (y1 > 0.0f ? 0.5f + 4096.0f * y1 : 4096.0f * y1 - 0.5f);
        shape.v[2].x = (s32) (x1 > 0.0f ? 0.5f + 4096.0f * x1 : 4096.0f * x1 - 0.5f);
        shape.v[2].y = (s32) (y0 > 0.0f ? 0.5f + 4096.0f * y0 : 4096.0f * y0 - 0.5f);
        shape.v[3].x = (s32) (x0 > 0.0f ? 0.5f + 4096.0f * x0 : 4096.0f * x0 - 0.5f);
        shape.v[3].y = (s32) (y0 > 0.0f ? 0.5f + 4096.0f * y0 : 4096.0f * y0 - 0.5f);
        func_020cde50(&self->shape_37C, &shape, sizeof(shape));
    }
    {
        f32 x0      = func_0202583c(self->ctx, 0);
        f32 y0      = func_02025860(self->ctx, 0);
        f32 x1      = func_0202583c(self->ctx, 8);
        f32 y1      = func_02025860(self->ctx, 0x100);
        Shape shape = {0};

        shape.v[0].x = (s32) (x0 > 0.0f ? 0.5f + 4096.0f * x0 : 4096.0f * x0 - 0.5f);
        shape.v[0].y = (s32) (y1 > 0.0f ? 0.5f + 4096.0f * y1 : 4096.0f * y1 - 0.5f);
        shape.v[1].x = (s32) (x1 > 0.0f ? 0.5f + 4096.0f * x1 : 4096.0f * x1 - 0.5f);
        shape.v[1].y = (s32) (y1 > 0.0f ? 0.5f + 4096.0f * y1 : 4096.0f * y1 - 0.5f);
        shape.v[2].x = (s32) (x1 > 0.0f ? 0.5f + 4096.0f * x1 : 4096.0f * x1 - 0.5f);
        shape.v[2].y = (s32) (y0 > 0.0f ? 0.5f + 4096.0f * y0 : 4096.0f * y0 - 0.5f);
        shape.v[3].x = (s32) (x0 > 0.0f ? 0.5f + 4096.0f * x0 : 4096.0f * x0 - 0.5f);
        shape.v[3].y = (s32) (y0 > 0.0f ? 0.5f + 4096.0f * y0 : 4096.0f * y0 - 0.5f);
        func_020cde50(&self->shape_3AC, &shape, sizeof(shape));
    }
    return 1;
}
}
