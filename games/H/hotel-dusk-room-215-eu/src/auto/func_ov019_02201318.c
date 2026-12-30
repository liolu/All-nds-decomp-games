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
    Vec3 pos;
    s32 u[3];
    f32 rot;
    s32 vx;
    s32 vy;
    s32 vz;
    u8 active;
} Quad;

typedef struct {
    u8 pad[0x14];
    u16 width;
    u16 height;
} Tex;

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x2EC];
    Shape shape_2F8;
    Shape shape_328;
    Shape shape_358;
    Shape shape_388;
    Quad quad_3B8;
    Quad quad_3E4;
    Quad quad_410;
    Quad quad_43C;
    Quad quads[0x80];
} Obj;

f32 func_02026840(void *, s16);
f32 func_02026864(void *, s16);
Tex *func_02085ac0(void *, s32, s32);
void func_020cfff8(void *, const void *, u32);
extern u8 data_02101a58[];
extern const Shape data_ov019_02202e80;

s32 func_ov019_02201318(Obj *self) {
    s32 i;
    Tex *tex;

    self->quad_3B8.pos.x = -0xED5;
    self->quad_3B8.pos.y = 0x655;
    self->quad_3B8.pos.z = 0x1000;
    self->quad_3B8.u[0]  = 0;
    self->quad_3B8.u[1]  = 0;
    self->quad_3B8.u[2]  = 0;
    self->quad_3B8.rot   = 0.0f;
    self->quad_3E4.pos.x = 0x48;
    self->quad_3E4.pos.y = 0x480;
    self->quad_3E4.pos.z = 0x5000;
    self->quad_3E4.u[0]  = 0;
    self->quad_3E4.u[1]  = 0;
    self->quad_3E4.u[2]  = 0;
    self->quad_3E4.rot   = 0.0f;
    self->quad_410.pos.x = 0x48;
    self->quad_410.pos.y = 0x480;
    self->quad_410.pos.z = 0x4000;
    self->quad_410.u[0]  = 0;
    self->quad_410.u[1]  = 0;
    self->quad_410.u[2]  = 0;
    self->quad_410.rot   = 0.0f;
    self->quad_43C.pos.x = 0;
    self->quad_43C.pos.y = 0;
    self->quad_43C.pos.z = 0x6000;
    self->quad_43C.u[0]  = 0;
    self->quad_43C.u[1]  = 0;
    self->quad_43C.u[2]  = 0;
    self->quad_43C.rot   = 0.0f;
    for (i = 0; i < 0x80; i++) {
        self->quads[i].pos.x  = 0;
        self->quads[i].pos.y  = 0;
        self->quads[i].pos.z  = 0x2000;
        self->quads[i].u[0]   = 0;
        self->quads[i].u[1]   = 0;
        self->quads[i].u[2]   = 0;
        self->quads[i].vx     = 0;
        self->quads[i].vy     = 0;
        self->quads[i].vz     = 0;
        self->quads[i].rot    = 0.0f;
        self->quads[i].active = 0;
    }
    tex = func_02085ac0(data_02101a58, 6, 0);
    {
        f32 width    = (f32) tex->width / 96.0f;
        f32 height   = (f32) tex->height / 96.0f;
        Shape shape  = {0};
        shape.v[0].x = (s32) (height > 0.0f ? 0.5f + 4096.0f * height : 4096.0f * height - 0.5f);
        shape.v[0].y = (s32) ((0.0f - width) > 0.0f ? 0.5f + 4096.0f * (0.0f - width) : 4096.0f * (0.0f - width) - 0.5f);
        shape.v[1].x = (s32) (height > 0.0f ? 0.5f + 4096.0f * height : 4096.0f * height - 0.5f);
        shape.v[3].y = (s32) ((0.0f - width) > 0.0f ? 0.5f + 4096.0f * (0.0f - width) : 4096.0f * (0.0f - width) - 0.5f);
        func_020cfff8(&self->shape_2F8, &shape, sizeof(shape));
        {
            f32 pixel  = 0.010416667f;
            Shape dot  = {0};
            dot.v[1].x = (s32) (pixel > 0.0f ? 0.5f + 4096.0f * pixel : 4096.0f * pixel - 0.5f);
            dot.v[2].x = (s32) (pixel > 0.0f ? 0.5f + 4096.0f * pixel : 4096.0f * pixel - 0.5f);
            dot.v[2].y = (s32) (pixel > 0.0f ? 0.5f + 4096.0f * pixel : 4096.0f * pixel - 0.5f);
            dot.v[3].y = (s32) (pixel > 0.0f ? 0.5f + 4096.0f * pixel : 4096.0f * pixel - 0.5f);
            func_020cfff8(&self->shape_388, &dot, sizeof(dot));
        }
    }
    tex = func_02085ac0(data_02101a58, 6, 4);
    {
        Shape panel  = {0};
        panel.v[0].x = (s32) (func_02026840(self->ctx, 0x29) > 0.0f ? 0.5f + 4096.0f * func_02026840(self->ctx, 0x29)
                                                                    : 4096.0f * func_02026840(self->ctx, 0x29) - 0.5f);
        panel.v[0].y = (s32) ((func_02026864(self->ctx, (tex->height + 0x9B))) > 0.0f
                                  ? 0.5f + 4096.0f * (func_02026864(self->ctx, (tex->height + 0x9B)))
                                  : 4096.0f * (func_02026864(self->ctx, (tex->height + 0x9B))) - 0.5f);
        panel.v[1].x = (s32) ((func_02026840(self->ctx, (tex->width + 0x29))) > 0.0f
                                  ? 0.5f + 4096.0f * (func_02026840(self->ctx, (tex->width + 0x29)))
                                  : 4096.0f * (func_02026840(self->ctx, (tex->width + 0x29))) - 0.5f);
        panel.v[1].y = (s32) ((func_02026864(self->ctx, (tex->height + 0x9B))) > 0.0f
                                  ? 0.5f + 4096.0f * (func_02026864(self->ctx, (tex->height + 0x9B)))
                                  : 4096.0f * (func_02026864(self->ctx, (tex->height + 0x9B))) - 0.5f);
        panel.v[2].x = (s32) ((func_02026840(self->ctx, (tex->width + 0x29))) > 0.0f
                                  ? 0.5f + 4096.0f * (func_02026840(self->ctx, (tex->width + 0x29)))
                                  : 4096.0f * (func_02026840(self->ctx, (tex->width + 0x29))) - 0.5f);
        panel.v[2].y = (s32) (func_02026864(self->ctx, 0x9B) > 0.0f ? 0.5f + 4096.0f * func_02026864(self->ctx, 0x9B)
                                                                    : 4096.0f * func_02026864(self->ctx, 0x9B) - 0.5f);
        panel.v[3].x = (s32) (func_02026840(self->ctx, 0x29) > 0.0f ? 0.5f + 4096.0f * func_02026840(self->ctx, 0x29)
                                                                    : 4096.0f * func_02026840(self->ctx, 0x29) - 0.5f);
        panel.v[3].y = (s32) (func_02026864(self->ctx, 0x9B) > 0.0f ? 0.5f + 4096.0f * func_02026864(self->ctx, 0x9B)
                                                                    : 4096.0f * func_02026864(self->ctx, 0x9B) - 0.5f);
        func_020cfff8(&self->shape_328, &panel, sizeof(panel));
        {
            Shape back = data_ov019_02202e80;
            func_020cfff8(&self->shape_358, &back, sizeof(back));
        }
    }
    return 1;
}
