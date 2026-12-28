#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad[0x14];
    u16 width;
    u16 height;
} Tex;

Tex *func_020842ac(void *, s32, s16);
extern u8 data_020fe578[];

typedef struct {
    Vec3 v[4];
} Quad;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 rot[3];
    f32 unk_18;
    f32 unk_1C;
    s16 unk_20;
    u8 unk_22;
    u8 unk_23;
} Sprite;

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x2F4];
    s16 images[4];
    Quad quads[12];
    Quad quad_548;
    Quad quads_578[4];
    Quad quad_638;
    Quad quad_668;
    Quad quad_698;
    Quad quad_6C8;
    Quad quads_6F8[5];
    u8 pad_7E8[0xC];
    Quad quad_7F4;
    Quad quad_824;
    Sprite sprites[11];
    Sprite sprite_9E0;
    Sprite sprites_A04[4];
    Sprite sprite_A94;
    Sprite sprite_AB8;
    Sprite sprites_ADC[2];
    Sprite sprite_B24;
    s32 unk_B48;
    Sprite sprite_B4C;
    s32 unk_B70;
    Sprite sprite_B74;
    Sprite sprite_B98;
} Obj;

f32 func_0202583c(void *, s16);
f32 func_02025860(void *, s16);
s32 func_02097350(void *);
void func_020cde50(void *, const void *, u32);
void func_ov034_021fd40c(Obj *);
void func_ov034_021fd470(Obj *);
void func_ov034_021fdb64(Obj *);
s32 func_ov034_022055dc(Obj *, u16);
extern u8 data_021046b8[];
extern const Quad data_ov034_02205668;
extern const Quad data_ov034_02205698;
extern const Quad data_ov034_022056c8;

s32 func_ov034_02200f84(Obj *self) {
    f32 dx = 0.0f;
    f32 dy = 0.0f;
    f32 shift;
    s32 i;
    s32 j;
    s32 k;
    s32 m;
    s32 q;
    s32 t;

    if (func_02097350(data_021046b8) != 0) {
        dx = -0.01f;
        dy = -0.02f;
    }
    for (i = 0; i < 11; i++) {

        self->sprites[i].x      = (s32) ((dx + func_0202583c(self->ctx, i % 4 * 0x28 + 0x24)) > 0.0f
                                             ? 0.5f + 4096.0f * (dx + func_0202583c(self->ctx, i % 4 * 0x28 + 0x24))
                                             : 4096.0f * (dx + func_0202583c(self->ctx, i % 4 * 0x28 + 0x24)) - 0.5f);
        self->sprites[i].y      = (s32) ((dy + func_02025860(self->ctx, i / 4 * 0x28 + 0x8E)) > 0.0f
                                             ? 0.5f + 4096.0f * (dy + func_02025860(self->ctx, i / 4 * 0x28 + 0x8E))
                                             : 4096.0f * (dy + func_02025860(self->ctx, i / 4 * 0x28 + 0x8E)) - 0.5f);
        self->sprites[i].z      = (s32) ((2.0f + 0.1f * (f32) i) > 0.0f ? 0.5f + 4096.0f * (2.0f + 0.1f * (f32) i)
                                                                        : 4096.0f * (2.0f + 0.1f * (f32) i) - 0.5f);
        self->sprites[i].rot[0] = 0;
        self->sprites[i].rot[1] = 0;
        self->sprites[i].rot[2] = 0;
        self->sprites[i].unk_1C = 0.0f;
        self->sprites[i].unk_22 = 1;
    }
    for (j = 0; j < 4; j++) {
        self->sprites[j].y = (s32) ((dy + (0.0052083335f + func_02025860(self->ctx, 0x8E))) > 0.0f
                                        ? 0.5f + 4096.0f * (dy + (0.0052083335f + func_02025860(self->ctx, 0x8E)))
                                        : 4096.0f * (dy + (0.0052083335f + func_02025860(self->ctx, 0x8E))) - 0.5f);
    }
    self->sprites[10].x =
        (s32) ((dx + func_0202583c(self->ctx, 0x88)) > 0.0f ? 0.5f + 4096.0f * (dx + func_0202583c(self->ctx, 0x88))
                                                            : 4096.0f * (dx + func_0202583c(self->ctx, 0x88)) - 0.5f);
    self->sprites[10].y =
        (s32) ((dy + func_02025860(self->ctx, 0xDE)) > 0.0f ? 0.5f + 4096.0f * (dy + func_02025860(self->ctx, 0xDE))
                                                            : 4096.0f * (dy + func_02025860(self->ctx, 0xDE)) - 0.5f);
    shift = 0.0f;
    if (func_02097350(data_021046b8) != 0) {
        shift = -0.03f;
    }
    for (k = 0; k < 2; k++) {
        self->sprites_ADC[k].x      = (s32) (func_0202583c(self->ctx, 0x9C - k * 0x18) > 0.0f
                                                 ? 0.5f + 4096.0f * func_0202583c(self->ctx, 0x9C - k * 0x18)
                                                 : 4096.0f * func_0202583c(self->ctx, 0x9C - k * 0x18) - 0.5f);
        self->sprites_ADC[k].y      = (s32) ((shift + func_02025860(self->ctx, 0x5A)) > 0.0f
                                                 ? 0.5f + 4096.0f * (shift + func_02025860(self->ctx, 0x5A))
                                                 : 4096.0f * (shift + func_02025860(self->ctx, 0x5A)) - 0.5f);
        self->sprites_ADC[k].z      = (s32) ((2.0f + 0.1f * (f32) k) > 0.0f ? 0.5f + 4096.0f * (2.0f + 0.1f * (f32) k)
                                                                            : 4096.0f * (2.0f + 0.1f * (f32) k) - 0.5f);
        self->sprites_ADC[k].rot[0] = 0;
        self->sprites_ADC[k].rot[1] = 0;
        self->sprites_ADC[k].rot[2] = 0;
        self->sprites_ADC[k].unk_1C = 0.0f;
        self->sprites_ADC[k].unk_20 = -1;
    }
    self->sprite_A94.x      = (s32) (func_0202583c(self->ctx, 0x1D) > 0.0f ? 0.5f + 4096.0f * func_0202583c(self->ctx, 0x1D)
                                                                           : 4096.0f * func_0202583c(self->ctx, 0x1D) - 0.5f);
    self->sprite_A94.y      = (s32) (func_02025860(self->ctx, 0x1B) > 0.0f ? 0.5f + 4096.0f * func_02025860(self->ctx, 0x1B)
                                                                           : 4096.0f * func_02025860(self->ctx, 0x1B) - 0.5f);
    self->sprite_A94.z      = 0x1000;
    self->sprite_A94.rot[0] = 0;
    self->sprite_A94.rot[1] = 0;
    self->sprite_A94.rot[2] = 0;
    self->sprite_A94.unk_1C = 0.0f;
    self->sprite_9E0.x      = 0;
    self->sprite_9E0.y      = 0;
    self->sprite_9E0.z      = 0xA000;
    self->sprite_9E0.rot[0] = 0;
    self->sprite_9E0.rot[1] = 0;
    self->sprite_9E0.rot[2] = 0;
    self->sprite_9E0.unk_1C = 0.0f;
    self->sprite_B4C.x      = (s32) (func_0202583c(self->ctx, 0x30) > 0.0f ? 0.5f + 4096.0f * func_0202583c(self->ctx, 0x30)
                                                                           : 4096.0f * func_0202583c(self->ctx, 0x30) - 0.5f);
    self->sprite_B4C.y      = (s32) (func_02025860(self->ctx, 0x60) > 0.0f ? 0.5f + 4096.0f * func_02025860(self->ctx, 0x60)
                                                                           : 4096.0f * func_02025860(self->ctx, 0x60) - 0.5f);
    self->sprite_B4C.z      = 0x9000;
    self->sprite_B4C.rot[0] = 0;
    self->sprite_B4C.rot[1] = 0;
    self->sprite_B4C.rot[2] = 0;
    self->sprite_B4C.unk_1C = 0.0f;
    self->sprite_AB8.x      = 0;
    self->sprite_AB8.y      = -0x142E;
    self->sprite_AB8.z      = 0xA17;
    self->sprite_AB8.rot[0] = 0;
    self->sprite_AB8.rot[1] = 0;
    self->sprite_AB8.rot[2] = 0;
    self->sprite_AB8.unk_18 = 1.5f;
    self->sprite_AB8.unk_1C = 0.0f;
    self->sprite_B24.x      = 0;
    self->sprite_B24.y      = -0x1A92;
    self->sprite_B24.z      = 0xB27;
    self->sprite_B24.rot[0] = 0;
    self->sprite_B24.rot[1] = 0;
    self->sprite_B24.rot[2] = 0;
    self->sprite_B24.unk_1C = 0.5f;
    func_ov034_021fd470(self);
    for (m = 0; m < 11; m++) {
        Tex *tex     = func_020842ac(data_020fe578, 6, m);
        f32 w        = (f32) tex->width / 192.0f;
        f32 h        = (f32) tex->height / 192.0f;
        Vec3 quad[4] = {
            {(s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f),
             (s32) ((0.0f - w) > 0.0f ? 0.5f + 4096.0f * (0.0f - w) : 4096.0f * (0.0f - w) - 0.5f), 0},
            {(s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f),
             (s32) ((0.0f - w) > 0.0f ? 0.5f + 4096.0f * (0.0f - w) : 4096.0f * (0.0f - w) - 0.5f), 0},
            {(s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f),
             (s32) (w > 0.0f ? 0.5f + 4096.0f * w : 4096.0f * w - 0.5f), 0},
            {(s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f),
             (s32) (w > 0.0f ? 0.5f + 4096.0f * w : 4096.0f * w - 0.5f), 0},
        };

        func_020cde50(&self->quads[m], quad, sizeof(quad));
    }
    {
        Quad quad = data_ov034_022056c8;

        func_020cde50(&self->quad_548, &quad, sizeof(quad));
    }
    {
        Tex *tex     = func_020842ac(data_020fe578, 6, 0xB);
        f32 w        = (f32) tex->width / 192.0f;
        f32 h        = (f32) tex->height / 192.0f;
        Vec3 quad[4] = {
            {(s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f),
             (s32) ((0.0f - w) > 0.0f ? 0.5f + 4096.0f * (0.0f - w) : 4096.0f * (0.0f - w) - 0.5f), 0},
            {(s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f),
             (s32) ((0.0f - w) > 0.0f ? 0.5f + 4096.0f * (0.0f - w) : 4096.0f * (0.0f - w) - 0.5f), 0},
            {(s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f),
             (s32) (w > 0.0f ? 0.5f + 4096.0f * w : 4096.0f * w - 0.5f), 0},
            {(s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f),
             (s32) (w > 0.0f ? 0.5f + 4096.0f * w : 4096.0f * w - 0.5f), 0},
        };

        func_020cde50(&self->quad_668, quad, sizeof(quad));
    }
    {
        Tex *tex     = func_020842ac(data_020fe578, 6, 0x18);
        f32 w        = (f32) tex->width / 192.0f;
        f32 h        = (f32) tex->height / 192.0f;
        Vec3 quad[4] = {
            {(s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f),
             (s32) ((0.0f - w) > 0.0f ? 0.5f + 4096.0f * (0.0f - w) : 4096.0f * (0.0f - w) - 0.5f), 0},
            {(s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f),
             (s32) ((0.0f - w) > 0.0f ? 0.5f + 4096.0f * (0.0f - w) : 4096.0f * (0.0f - w) - 0.5f), 0},
            {(s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f),
             (s32) (w > 0.0f ? 0.5f + 4096.0f * w : 4096.0f * w - 0.5f), 0},
            {(s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f),
             (s32) (w > 0.0f ? 0.5f + 4096.0f * w : 4096.0f * w - 0.5f), 0},
        };

        func_020cde50(&self->quads[11], quad, sizeof(quad));
    }
    {
        Tex *tex     = func_020842ac(data_020fe578, 6, 0x16);
        f32 w        = (f32) tex->width / 192.0f;
        f32 h        = (f32) tex->height / 192.0f;
        Vec3 quad[4] = {
            {(s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f),
             (s32) ((0.0f - w) > 0.0f ? 0.5f + 4096.0f * (0.0f - w) : 4096.0f * (0.0f - w) - 0.5f),
             (s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f)},
            {(s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f),
             (s32) ((0.0f - w) > 0.0f ? 0.5f + 4096.0f * (0.0f - w) : 4096.0f * (0.0f - w) - 0.5f),
             (s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f)},
            {(s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f),
             (s32) (w > 0.0f ? 0.5f + 4096.0f * w : 4096.0f * w - 0.5f),
             (s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f)},
            {(s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f),
             (s32) (w > 0.0f ? 0.5f + 4096.0f * w : 4096.0f * w - 0.5f),
             (s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f)},
        };

        func_020cde50(&self->quad_698, quad, sizeof(quad));
    }
    {
        Tex *tex     = func_020842ac(data_020fe578, 6, 0x17);
        f32 w        = (f32) tex->width / 192.0f;
        f32 h        = (f32) tex->height / 192.0f;
        Vec3 quad[4] = {
            {(s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f),
             (s32) ((0.0f - w) > 0.0f ? 0.5f + 4096.0f * (0.0f - w) : 4096.0f * (0.0f - w) - 0.5f),
             (s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f)},
            {(s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f),
             (s32) ((0.0f - w) > 0.0f ? 0.5f + 4096.0f * (0.0f - w) : 4096.0f * (0.0f - w) - 0.5f),
             (s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f)},
            {(s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f),
             (s32) (w > 0.0f ? 0.5f + 4096.0f * w : 4096.0f * w - 0.5f),
             (s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f)},
            {(s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f),
             (s32) (w > 0.0f ? 0.5f + 4096.0f * w : 4096.0f * w - 0.5f),
             (s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f)},
        };

        func_020cde50(&self->quad_6C8, quad, sizeof(quad));
    }
    func_ov034_021fd40c(self);
    func_ov034_021fdb64(self);
    for (q = 0; q < 5; q++) {
        Tex *tex     = func_020842ac(data_020fe578, 6, q + 0x1D);
        f32 w        = (f32) tex->width / 192.0f / 3.0f;
        f32 h        = (f32) tex->height / 192.0f / 3.0f;
        Vec3 quad[4] = {
            {(s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f),
             (s32) ((0.0f - w) > 0.0f ? 0.5f + 4096.0f * (0.0f - w) : 4096.0f * (0.0f - w) - 0.5f), 0},
            {(s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f),
             (s32) ((0.0f - w) > 0.0f ? 0.5f + 4096.0f * (0.0f - w) : 4096.0f * (0.0f - w) - 0.5f), 0},
            {(s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f),
             (s32) (w > 0.0f ? 0.5f + 4096.0f * w : 4096.0f * w - 0.5f), 0},
            {(s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f),
             (s32) (w > 0.0f ? 0.5f + 4096.0f * w : 4096.0f * w - 0.5f), 0},
        };

        func_020cde50(&self->quads_6F8[q], quad, sizeof(quad));
    }
    func_ov034_021fd40c(self);
    for (t = 0; t < 4; t++) {
        self->images[t] = func_ov034_022055dc(self, t) != 0 ? t + 0x22 : t + 0x26;
        {
            f32 w        = 1.3333334f;
            f32 h        = 0.5f;
            Vec3 quad[4] = {
                {(s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f),
                 (s32) ((0.0f - w) > 0.0f ? 0.5f + 4096.0f * (0.0f - w) : 4096.0f * (0.0f - w) - 0.5f),
                 (s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f)},
                {(s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f),
                 (s32) ((0.0f - w) > 0.0f ? 0.5f + 4096.0f * (0.0f - w) : 4096.0f * (0.0f - w) - 0.5f),
                 (s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f)},
                {(s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f),
                 (s32) (w > 0.0f ? 0.5f + 4096.0f * w : 4096.0f * w - 0.5f),
                 (s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f)},
                {(s32) ((0.0f - h) > 0.0f ? 0.5f + 4096.0f * (0.0f - h) : 4096.0f * (0.0f - h) - 0.5f),
                 (s32) (w > 0.0f ? 0.5f + 4096.0f * w : 4096.0f * w - 0.5f),
                 (s32) (h > 0.0f ? 0.5f + 4096.0f * h : 4096.0f * h - 0.5f)},
            };

            func_020cde50(&self->quads_578[t], quad, sizeof(quad));
        }
        self->sprites_A04[t].x =
            (s32) (((f32) t - 1.5f) > 0.0f ? 0.5f + 4096.0f * ((f32) t - 1.5f) : 4096.0f * ((f32) t - 1.5f) - 0.5f);
        self->sprites_A04[t].z      = 0xA000;
        self->sprites_A04[t].rot[0] = 0;
        self->sprites_A04[t].rot[1] = 0;
        self->sprites_A04[t].rot[2] = 0;
        self->sprites_A04[t].unk_1C = 0.0f;
    }
    self->sprite_B74.x      = -0x255;
    self->sprite_B74.y      = 0x11C8;
    self->sprite_B74.z      = 0xBD4;
    self->sprite_B74.rot[0] = 0;
    self->sprite_B74.rot[1] = 0;
    self->sprite_B74.rot[2] = 0;
    self->sprite_B74.unk_18 = 1.5f;
    self->sprite_B74.unk_1C = 0.0f;
    {
        Quad quad = data_ov034_02205668;

        func_020cde50(&self->quad_7F4, &quad, sizeof(quad));
    }
    self->sprite_B98.x      = 0xE5F;
    self->sprite_B98.y      = 0x37C;
    self->sprite_B98.z      = 0xBD4;
    self->sprite_B98.rot[0] = 0;
    self->sprite_B98.rot[1] = 0;
    self->sprite_B98.rot[2] = 0;
    self->sprite_B98.unk_18 = 1.5f;
    self->sprite_B98.unk_1C = 0.0f;
    {
        Quad quad = data_ov034_02205698;

        func_020cde50(&self->quad_824, &quad, sizeof(quad));
    }
    return 1;
}
