#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 u[3];
    f32 rot;
    s32 v[4];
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
    u8 pad[0x1A94];
    s16 shift;
} Obj;

Tex *func_02084fcc(void *, s32, s32);
void func_020bd5b8(Mtx44 *);
f64 func_020d6390(f64);
f64 func_020d5d38(f64);
void func_020bd848(Mtx44 *, s32, s32);
void func_020bd86c(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bd5e4(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bfd98(Mtx44 *);
void func_020849f0(void *, s32, s32, s32, s32, s32);
extern u8 data_020fe9bc[];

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
static inline void PolygonAttr(u32 light, u32 mode, u32 cull, s32 id, s32 alpha, u32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

void func_ov019_021ff4f0(Obj *self, s32 a, s32 b, Vec3 *size, Quad quad, Mtx44 *mtx, s16 alpha, s16 id) {
    Tex *tex;
    s32 i;
    f32 half;
    s32 cosv;
    s32 sinv;
    f32 shift;

    shift = (f32) (self->shift * 10) / 500.0f / 96.0f;

    PolygonAttr(0, 0, 3, id, alpha, 0);
    tex = func_02084fcc(data_020fe9bc, a, b);
    {
        Uv uv[4] = {0};
        Mtx44 trans;
        Mtx44 rot;
        Mtx44 m;
        uv[0].t = (tex->height - 1) << 12;
        uv[1].s = (tex->width - 1) << 12;
        uv[1].t = (tex->height - 1) << 12;
        uv[2].s = (tex->width - 1) << 12;
        func_020bd5b8(&trans);
        func_020bd5b8(&rot);
        func_020bd5b8(&m);
        half = 1.5707964f;
        cosv = (s32) (((f32) func_020d5d38((0.0f - (3.1415927f * quad.rot + half)))) > 0.0f
                          ? 0.5f + 4096.0f * ((f32) func_020d5d38((0.0f - (3.1415927f * quad.rot + half))))
                          : 4096.0f * ((f32) func_020d5d38((0.0f - (3.1415927f * quad.rot + half)))) - 0.5f);
        sinv = (s32) (((f32) func_020d6390((0.0f - (3.1415927f * quad.rot + half)))) > 0.0f
                          ? 0.5f + 4096.0f * ((f32) func_020d6390((0.0f - (3.1415927f * quad.rot + half))))
                          : 4096.0f * ((f32) func_020d6390((0.0f - (3.1415927f * quad.rot + half)))) - 0.5f);
        func_020bd848(&rot, sinv, cosv);
        func_020bd86c(&m, &rot, &m);
        func_020bd5b8(&trans);
        func_020bd5e4(&trans, &trans, quad.x + 0x2C00, quad.y, quad.z);
        func_020bd86c(&m, &trans, &m);
        func_020bd5b8(&trans);
        func_020bd5e4(&trans, &trans,
                      (s32) ((0.0f - shift) > 0.0f ? 0.5f + 4096.0f * (0.0f - shift) : 4096.0f * (0.0f - shift) - 0.5f),
                      (s32) (shift > 0.0f ? 0.5f + 4096.0f * shift : 4096.0f * shift - 0.5f), 0);
        func_020bd86c(&m, &trans, &m);
        func_020bd86c(&m, mtx, &m);
        PushMtx();
        func_020bfd98(&m);
        AlphaTest();
        AlphaBlend();
        func_020849f0(data_020fe9bc, a, b, 0, 0, -1);
        Begin(1);
        for (i = 0; i < 4; i++) {
            TexCoord(uv[i].s, uv[i].t);
            Color(0x7FFF);
            Vtx(size[i].x, size[i].y, size[i].z);
        }
        End();
        PopMtx(1);
    }
}
