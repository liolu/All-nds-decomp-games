#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Quad {
    Vec3 v[4];
};

struct Param {
    Vec3 pos;
    Vec3 rot;
    f32 angle;
    s16 kind;
    s16 image;
};

struct Random {
    u32 seed;
    u32 multiplier;
    u32 increment;
};

struct Image {
    u8 pad_00[0x14];
    u16 width;
    u16 height;
};

struct Obj {
    u8 pad_000[0xC];
    u8 unk_00C[0x2F0];
    Quad quads[6];
    Param entries[6];
    Param params[4];
    u8 pad_55C[0x19C];
    Random random;
};

static inline u16 Random_Next(Random *random, s32 range) {
    random->seed = random->multiplier * random->seed + random->increment;
    return ((random->seed >> 16) * range) >> 16;
}

extern "C" {
f32 func_0202583c(void *, s16);
f32 func_02025860(void *, s16);
Image *func_020842ac(void *, s32, s32);
void func_020cde50(void *, const void *, u32);
extern u8 data_020fe578[];
extern const Quad data_ov033_021ffbb8;
extern const Quad data_ov033_021ffbe8;

s32 func_ov033_021fe010(Obj *self) {
    s32 i;

    for (i = 0; i < 6; i++) {
        self->entries[i].pos.x = (18.0f - (f32) i) / 18.0f *
                                 (f32) (s32) (func_0202583c(self->unk_00C, i % 2 * 50 + 80) > 0.0f
                                                  ? 0.5f + 4096.0f * func_0202583c(self->unk_00C, i % 2 * 50 + 80)
                                                  : 4096.0f * func_0202583c(self->unk_00C, i % 2 * 50 + 80) - 0.5f);
        self->entries[i].pos.y = (18.0f - (f32) i) / 18.0f *
                                 (f32) (s32) (func_02025860(self->unk_00C, i % 6 / 2 * 40 + 100) > 0.0f
                                                  ? 0.5f + 4096.0f * func_02025860(self->unk_00C, i % 6 / 2 * 40 + 100)
                                                  : 4096.0f * func_02025860(self->unk_00C, i % 6 / 2 * 40 + 100) - 0.5f);
        self->entries[i].pos.z = (s32) ((1.0f + 0.1f * (f32) i) > 0.0f ? 0.5f + 4096.0f * (1.0f + 0.1f * (f32) i)
                                                                       : 4096.0f * (1.0f + 0.1f * (f32) i) - 0.5f);
        self->entries[i].rot.x = 0;
        self->entries[i].rot.y = 0;
        self->entries[i].rot.z = 0;
        self->entries[i].angle = 0.5f * (f32) Random_Next(&self->random, 4);
        self->entries[i].kind  = 0;
    }
    self->params[0].pos.x = 0;
    self->params[0].pos.y = 0;
    self->params[0].pos.z = 0xA000;
    self->params[0].rot.x = 0;
    self->params[0].rot.y = 0;
    self->params[0].rot.z = 0;
    self->params[0].angle = 0.0f;
    self->params[1]       = self->params[0];
    self->params[1].pos.y = 0x55C;
    self->params[2].pos.x = 0x429;
    self->params[2].pos.y = 0xA4;
    self->params[2].pos.z = 0x9000;
    self->params[2].rot.x = 0;
    self->params[2].rot.y = 0;
    self->params[2].rot.z = 0;
    self->params[2].angle = 0.0f;
    self->params[3]       = self->params[2];
    self->params[3].pos.x = 0;
    self->params[3].pos.y = -0x733;
    {
        Image *image = func_020842ac(data_020fe578, 6, 4);
        f32 width    = image->width / 192.0f;
        f32 height   = image->height / 192.0f;
        Quad quad    = {0};

        quad.v[0].x = (s32) ((0.0f - width) > 0.0f ? 0.5f + 4096.0f * (0.0f - width) : 4096.0f * (0.0f - width) - 0.5f);
        quad.v[0].y = (s32) ((0.0f - height) > 0.0f ? 0.5f + 4096.0f * (0.0f - height) : 4096.0f * (0.0f - height) - 0.5f);
        quad.v[1].x = (s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f);
        quad.v[1].y = (s32) ((0.0f - height) > 0.0f ? 0.5f + 4096.0f * (0.0f - height) : 4096.0f * (0.0f - height) - 0.5f);
        quad.v[2].x = (s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f);
        quad.v[2].y = (s32) (height > 0.0f ? 0.5f + 4096.0f * height : 4096.0f * height - 0.5f);
        quad.v[3].x = (s32) ((0.0f - width) > 0.0f ? 0.5f + 4096.0f * (0.0f - width) : 4096.0f * (0.0f - width) - 0.5f);
        quad.v[3].y = (s32) (height > 0.0f ? 0.5f + 4096.0f * height : 4096.0f * height - 0.5f);
        func_020cde50(&self->quads[0], &quad, sizeof(Quad));
    }
    {
        Quad quad = data_ov033_021ffbb8;

        func_020cde50(&self->quads[1], &quad, sizeof(Quad));
    }
    {
        Quad quad = data_ov033_021ffbe8;

        func_020cde50(&self->quads[2], &quad, sizeof(Quad));
    }
    {
        Image *image = func_020842ac(data_020fe578, 6, 2);
        f32 width    = image->width / 192.0f;
        f32 height   = image->height / 192.0f;
        Quad quad    = {0};

        quad.v[0].x = (s32) ((0.0f - width) > 0.0f ? 0.5f + 4096.0f * (0.0f - width) : 4096.0f * (0.0f - width) - 0.5f);
        quad.v[0].y = (s32) ((0.0f - height) > 0.0f ? 0.5f + 4096.0f * (0.0f - height) : 4096.0f * (0.0f - height) - 0.5f);
        quad.v[1].x = (s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f);
        quad.v[1].y = (s32) ((0.0f - height) > 0.0f ? 0.5f + 4096.0f * (0.0f - height) : 4096.0f * (0.0f - height) - 0.5f);
        quad.v[2].x = (s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f);
        quad.v[2].y = (s32) (height > 0.0f ? 0.5f + 4096.0f * height : 4096.0f * height - 0.5f);
        quad.v[3].x = (s32) ((0.0f - width) > 0.0f ? 0.5f + 4096.0f * (0.0f - width) : 4096.0f * (0.0f - width) - 0.5f);
        quad.v[3].y = (s32) (height > 0.0f ? 0.5f + 4096.0f * height : 4096.0f * height - 0.5f);
        func_020cde50(&self->quads[4], &quad, sizeof(Quad));
    }
    {
        Image *image = func_020842ac(data_020fe578, 6, 3);
        f32 width    = image->width / 192.0f;
        f32 height   = image->height / 192.0f;
        Quad quad    = {0};

        quad.v[0].x = (s32) ((0.0f - width) > 0.0f ? 0.5f + 4096.0f * (0.0f - width) : 4096.0f * (0.0f - width) - 0.5f);
        quad.v[0].y = (s32) ((0.0f - height) > 0.0f ? 0.5f + 4096.0f * (0.0f - height) : 4096.0f * (0.0f - height) - 0.5f);
        quad.v[1].x = (s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f);
        quad.v[1].y = (s32) ((0.0f - height) > 0.0f ? 0.5f + 4096.0f * (0.0f - height) : 4096.0f * (0.0f - height) - 0.5f);
        quad.v[2].x = (s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f);
        quad.v[2].y = (s32) (height > 0.0f ? 0.5f + 4096.0f * height : 4096.0f * height - 0.5f);
        quad.v[3].x = (s32) ((0.0f - width) > 0.0f ? 0.5f + 4096.0f * (0.0f - width) : 4096.0f * (0.0f - width) - 0.5f);
        quad.v[3].y = (s32) (height > 0.0f ? 0.5f + 4096.0f * height : 4096.0f * height - 0.5f);
        func_020cde50(&self->quads[3], &quad, sizeof(Quad));
    }
    {
        f32 size  = 0.6666667f;
        Quad quad = {0};

        quad.v[0].x = (s32) ((0.0f - size) > 0.0f ? 0.5f + 4096.0f * (0.0f - size) : 4096.0f * (0.0f - size) - 0.5f);
        quad.v[0].y = (s32) ((0.0f - size) > 0.0f ? 0.5f + 4096.0f * (0.0f - size) : 4096.0f * (0.0f - size) - 0.5f);
        quad.v[1].x = (s32) (size > 0.0f ? 0.5f + 4096.0f * size : 4096.0f * size - 0.5f);
        quad.v[1].y = (s32) ((0.0f - size) > 0.0f ? 0.5f + 4096.0f * (0.0f - size) : 4096.0f * (0.0f - size) - 0.5f);
        quad.v[2].x = (s32) (size > 0.0f ? 0.5f + 4096.0f * size : 4096.0f * size - 0.5f);
        quad.v[2].y = (s32) (size > 0.0f ? 0.5f + 4096.0f * size : 4096.0f * size - 0.5f);
        quad.v[3].x = (s32) ((0.0f - size) > 0.0f ? 0.5f + 4096.0f * (0.0f - size) : 4096.0f * (0.0f - size) - 0.5f);
        quad.v[3].y = (s32) (size > 0.0f ? 0.5f + 4096.0f * size : 4096.0f * size - 0.5f);
        func_020cde50(&self->quads[5], &quad, sizeof(Quad));
    }
    return 1;
}
}
