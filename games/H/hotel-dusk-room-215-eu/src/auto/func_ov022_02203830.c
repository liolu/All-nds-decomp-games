#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 u[3];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
} Quad;

typedef struct {
    s32 s;
    s32 t;
} Uv;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 m[16];
} Mtx44;

typedef struct {
    u8 pad[0x14];
    u16 width;
    u16 height;
} Tex;

typedef struct {
    Vec3 v[4];
} Shape;

typedef struct {
    u8 pad_000[0x300];
    u8 fading;
    s32 pad_304;
    s32 part;
    u8 pad_30C[0x6C];
    Shape shapes[4];
    u8 pad_438[0x34];
    s32 offsetX;
    s32 offsetY;
    u8 pad_474[8];
    s32 x;
} Obj;

Tex *func_02085ac0(void *, s32, s32);
void func_020be934(Mtx44 *);
f64 func_020d80e4(f64);
f64 func_020d7a8c(f64);
void func_020be980(Mtx44 *, s32, s32);
void func_020be9a4(Mtx44 *, s32, s32);
void func_020be9c8(Mtx44 *, s32, s32);
void func_020be9ec(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bee3c(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020c0cc4(Mtx44 *);
s32 func_020854e4(void *, s16, s16, s32, s32, s32);
void func_ov022_02201aa4(Obj *);
void func_ov022_02204bd8(Obj *, s32, s32);
extern u8 data_02101a58[];
extern f32 data_ov022_02205440[];
extern f32 data_ov022_022055a0[];

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}
static inline void PopMtx(s32 n) {
    *(volatile u32 *) 0x04000448 = n;
}
static inline void Begin(u32 v) {
    *(volatile u32 *) 0x04000500 = v;
}
static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}
static inline void TexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
}
static inline void Color(u32 v) {
    *(volatile u32 *) 0x04000480 = v;
}
static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) x) | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}
static inline void AlphaTest(void) {
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
}
static inline void AlphaBlend(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
}

void func_ov022_02203830(Obj *self, s16 a, s16 b, Vec3 *size, Quad quad, Mtx44 *mtx) {
    Tex *tex;
    f32 t;
    f32 w;
    f32 h;
    f32 texW0;
    f32 texH0;
    f32 texH1;
    f32 texW1;
    f32 left;
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    s32 cosv;
    s32 sinv;

    func_ov022_02201aa4(self);
    func_ov022_02204bd8(self, 0x1F, 2);
    tex   = func_02085ac0(data_02101a58, a, b);
    t     = data_ov022_022055a0[1] - (f32) self->x / 4096.0f;
    w     = (f32) (self->shapes[0].v[3].x - self->shapes[0].v[0].x) / 4096.0f;
    texW0 = w * (f32) tex->width / data_ov022_02205440[3];
    h     = (f32) (self->shapes[1].v[3].y - self->shapes[1].v[2].y) / 4096.0f;
    texH0 = h * (f32) tex->height / data_ov022_02205440[1];
    texH1 = w * (f32) tex->height / data_ov022_02205440[1];
    texW1 = h * (f32) tex->width / data_ov022_02205440[3];
    {
        Uv uv0[4] = {{0, 0}, {0, 0}, {0, 0}, {0, 0}};
        Uv uv1[4];
        uv0[1].t = (tex->height << 12) - 0x800;
        uv0[2].s = (s32) (texW0 > 0.0f ? 0.5f + 4096.0f * texW0 : 4096.0f * texW0 - 0.5f);
        uv0[2].t = (tex->height << 12) - 0x800;
        uv0[3].s = (s32) (texW0 > 0.0f ? 0.5f + 4096.0f * texW0 : 4096.0f * texW0 - 0.5f);
        left     = texW0;
        if (texW0 < 0.0f) {
            left = 0.0f;
        }
        uv1[0].s = (s32) (left > 0.0f ? 0.5f + 4096.0f * left : 4096.0f * left - 0.5f);
        uv1[0].t = (s32) (((f32) tex->height - texH0) > 0.0f ? 0.5f + 4096.0f * ((f32) tex->height - texH0)
                                                             : 4096.0f * ((f32) tex->height - texH0) - 0.5f);
        uv1[1].s = (s32) (left > 0.0f ? 0.5f + 4096.0f * left : 4096.0f * left - 0.5f);
        uv1[1].t = (tex->height << 12) - 0x800;
        uv1[2].s = (tex->width << 12) - 0x800;
        uv1[2].t = (tex->height << 12) - 0x800;
        uv1[3].s = (tex->width << 12) - 0x800;
        uv1[3].t = (s32) (((f32) tex->height - texH0) > 0.0f ? 0.5f + 4096.0f * ((f32) tex->height - texH0)
                                                             : 4096.0f * ((f32) tex->height - texH0) - 0.5f);
        {
            Uv uv2[3] = {{0, 0}, {0, 0}, {0, 0}};
            uv2[0].s  = (s32) (texW0 > 0.0f ? 0.5f + 4096.0f * texW0 : 4096.0f * texW0 - 0.5f);
            uv2[1].s  = (tex->width << 12) - 0x800;
            uv2[2].s  = (tex->width << 12) - 0x800;
            uv2[2].t  = (s32) (((f32) tex->height - texH0) > 0.0f ? 0.5f + 4096.0f * ((f32) tex->height - texH0)
                                                                  : 4096.0f * ((f32) tex->height - texH0) - 0.5f);
            {
                Uv uv3[3] = {{0, 0}, {0, 0}, {0, 0}};
                Mtx44 trans;
                Mtx44 rot;
                Mtx44 m;
                uv3[0].s = (s32) (left > 0.0f ? 0.5f + 4096.0f * left : 4096.0f * left - 0.5f);
                uv3[1].s = (s32) (left > 0.0f ? 0.5f + 4096.0f * left : 4096.0f * left - 0.5f);
                uv3[1].t = (s32) (((f32) tex->height - texH0) > 0.0f ? 0.5f + 4096.0f * ((f32) tex->height - texH0)
                                                                     : 4096.0f * ((f32) tex->height - texH0) - 0.5f);
                uv3[2].s = tex->width << 12;
                uv3[2].t = (s32) (((f32) tex->height - texH0) > 0.0f ? 0.5f + 4096.0f * ((f32) tex->height - texH0)
                                                                     : 4096.0f * ((f32) tex->height - texH0) - 0.5f);
                if (t >= data_ov022_02205440[1]) {
                    uv0[0].s = 0;
                    uv0[0].t = 0;
                    uv0[1].s = tex->width << 12;
                    uv0[1].t = 0;
                    uv0[2].s = tex->width << 12;
                    uv0[2].t = (s32) (texH1 > 0.0f ? 0.5f + 4096.0f * texH1 : 4096.0f * texH1 - 0.5f);
                    uv0[3].s = 0;
                    uv0[3].t = (s32) (texH1 > 0.0f ? 0.5f + 4096.0f * texH1 : 4096.0f * texH1 - 0.5f);
                    uv1[0].s = (s32) (((f32) tex->width - texW1) > 0.0f ? 0.5f + 4096.0f * ((f32) tex->width - texW1)
                                                                        : 4096.0f * ((f32) tex->width - texW1) - 0.5f);
                    uv1[0].t = (s32) (texH1 > 0.0f ? 0.5f + 4096.0f * texH1 : 4096.0f * texH1 - 0.5f);
                    uv1[1].s = tex->width << 12;
                    uv1[1].t = (s32) (texH1 > 0.0f ? 0.5f + 4096.0f * texH1 : 4096.0f * texH1 - 0.5f);
                    uv1[2].s = tex->width << 12;
                    uv1[2].t = (tex->height << 12) - 0x800;
                    uv1[3].s = (s32) (((f32) tex->width - texW1) > 0.0f ? 0.5f + 4096.0f * ((f32) tex->width - texW1)
                                                                        : 4096.0f * ((f32) tex->width - texW1) - 0.5f);
                    uv1[3].t = (tex->height << 12) - 0x800;
                    uv2[0].s = 0;
                    uv2[0].t = (s32) (texH1 > 0.0f ? 0.5f + 4096.0f * texH1 : 4096.0f * texH1 - 0.5f);
                    uv2[1].s = (s32) (((f32) tex->width - texW1) > 0.0f ? 0.5f + 4096.0f * ((f32) tex->width - texW1)
                                                                        : 4096.0f * ((f32) tex->width - texW1) - 0.5f);
                    uv2[1].t = (s32) (texH1 > 0.0f ? 0.5f + 4096.0f * texH1 : 4096.0f * texH1 - 0.5f);
                    uv2[2].s = (s32) (((f32) tex->width - texW1) > 0.0f ? 0.5f + 4096.0f * ((f32) tex->width - texW1)
                                                                        : 4096.0f * ((f32) tex->width - texW1) - 0.5f);
                    uv2[2].t = (tex->height << 12) - 0x800;
                    uv3[0].s = 0;
                    uv3[0].t = (s32) (texH1 > 0.0f ? 0.5f + 4096.0f * texH1 : 4096.0f * texH1 - 0.5f);
                    uv3[1].s = 0;
                    uv3[1].t = (tex->height << 12) - 0x800;
                    uv3[2].s = (s32) (((f32) tex->width - texW1) > 0.0f ? 0.5f + 4096.0f * ((f32) tex->width - texW1)
                                                                        : 4096.0f * ((f32) tex->width - texW1) - 0.5f);
                    uv3[2].t = (tex->height << 12) - 0x800;
                }
                func_020be934(&trans);
                func_020be934(&rot);
                func_020be934(&m);
                cosv = (s32) ((f32) func_020d7a8c(0.0f - 3.1415927f * quad.rotX) > 0.0f
                                  ? 0.5f + 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * quad.rotX)
                                  : 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * quad.rotX) - 0.5f);
                sinv = (s32) ((f32) func_020d80e4(0.0f - 3.1415927f * quad.rotX) > 0.0f
                                  ? 0.5f + 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * quad.rotX)
                                  : 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * quad.rotX) - 0.5f);
                func_020be980(&rot, sinv, cosv);
                func_020be9ec(&m, &rot, &m);
                cosv = (s32) ((f32) func_020d7a8c(0.0f - 3.1415927f * quad.rotY) > 0.0f
                                  ? 0.5f + 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * quad.rotY)
                                  : 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * quad.rotY) - 0.5f);
                sinv = (s32) ((f32) func_020d80e4(0.0f - 3.1415927f * quad.rotY) > 0.0f
                                  ? 0.5f + 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * quad.rotY)
                                  : 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * quad.rotY) - 0.5f);
                func_020be9a4(&rot, sinv, cosv);
                func_020be9ec(&m, &rot, &m);
                cosv = (s32) ((f32) func_020d7a8c(0.0f - 3.1415927f * quad.rotZ) > 0.0f
                                  ? 0.5f + 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * quad.rotZ)
                                  : 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * quad.rotZ) - 0.5f);
                sinv = (s32) ((f32) func_020d80e4(0.0f - 3.1415927f * quad.rotZ) > 0.0f
                                  ? 0.5f + 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * quad.rotZ)
                                  : 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * quad.rotZ) - 0.5f);
                func_020be9c8(&rot, sinv, cosv);
                func_020be9ec(&m, &rot, &m);
                func_020be934(&trans);
                func_020bee3c(&trans, &trans, quad.x, quad.y, quad.z);
                func_020be9ec(&m, &trans, &m);
                func_020be9ec(&m, mtx, &m);
                PushMtx();
                func_020c0cc4(&m);
                AlphaTest();
                AlphaBlend();
                func_020854e4(data_02101a58, a, b, 0, 0, -1);
                Color(0x7FFF);
                Begin(1);
                if ((self->part == 0 || self->part == 1) && texW0 > 0.0f) {
                    for (i = 0; i < 4; i++) {
                        TexCoord(uv0[i].s, uv0[i].t);
                        Vtx(size[i].x, size[i].y, size[i].z);
                    }
                }
                if ((self->part == 0 || self->part == 2) && texH0 > 0.0f) {
                    for (j = 0; j < 4; j++) {
                        TexCoord(uv1[j].s, uv1[j].t);
                        Vtx(size[j + 4].x, size[j + 4].y, size[j + 4].z);
                    }
                }
                End();
                if (self->fading) {
                    func_ov022_02204bd8(self, 0, 3);
                } else {
                    func_ov022_02204bd8(self, 0x1F, 3);
                }
                func_020be934(&trans);
                func_020bee3c(&trans, &trans, self->offsetX, self->offsetY, 0);
                func_020be9ec(&m, &trans, &m);
                PushMtx();
                func_020c0cc4(&trans);
                Begin(0);
                if (self->part == 0 || self->part == 3) {
                    for (k = 0; k < 3; k++) {
                        TexCoord(uv2[k].s, uv2[k].t);
                        Vtx(size[k + 8].x, size[k + 8].y, size[k + 8].z);
                    }
                }
                End();
                PopMtx(1);
                Begin(0);
                if ((self->part == 0 || self->part == 4) && texH0 > 0.0f) {
                    for (n = 0; n < 3; n++) {
                        TexCoord(uv3[n].s, uv3[n].t);
                        Vtx(size[n + 12].x, size[n + 12].y, size[n + 12].z);
                    }
                }
                End();
                PopMtx(1);
            }
        }
    }
}
