#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 u[3];
    f32 ry;
    f32 rot;
    u8 unk_20;
    u8 flags;
    s32 unk_24;
    s32 unk_28;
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
    u8 pad[0x310];
    f32 scroll;
} Obj;

Tex *func_02085ac0(void *, s32, s32);
void func_020be934(Mtx44 *);
f64 func_020d80e4(f64);
f64 func_020d7a8c(f64);
void func_020be9c8(Mtx44 *, s32, s32);
void func_020be9ec(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bee3c(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020be960(Mtx44 *, s32, s32, s32);
void func_020be9a4(Mtx44 *, s32, s32);
void func_020c5a7c(const void *, void *, u32);
void func_020c0cc4(Mtx44 *);
void func_020854e4(void *, s32, s32, s32, s32, s32);
extern u8 data_02101a58[];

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

void func_ov020_02203bbc(Obj *self, s32 a, s32 b, Vec3 *size, Quad quad, Mtx44 *mtx, s16 light, f32 scale) {
    Tex *tex = func_02085ac0(data_02101a58, a, b);
    Uv uv[4] = {0};
    uv[1].t  = (tex->height - 1) << 12;
    uv[2].s  = (tex->width - 1) << 12;
    uv[2].t  = (tex->height - 1) << 12;
    uv[3].s  = (tex->width - 1) << 12;
    if (quad.flags & 1) {
        Uv flip[4] = {0};
        flip[0].t  = (tex->height - 1) << 12;
        flip[1].s  = (tex->width - 1) << 12;
        flip[1].t  = (tex->height - 1) << 12;
        flip[2].s  = (tex->width - 1) << 12;
        func_020c5a7c(flip, uv, sizeof(uv));
    }
    {
        Mtx44 trans;
        Mtx44 rot;
        Mtx44 zoom;
        Mtx44 m;
        s32 cosv;
        s32 sinv;
        s32 i;

        func_020be934(&trans);
        func_020be934(&rot);
        func_020be934(&zoom);
        func_020be934(&m);
        func_020be960(&zoom, (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                      (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                      (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
        func_020be9ec(&m, &zoom, &m);
        cosv = (s32) (((f32) func_020d7a8c((0.0f - 3.1415927f * quad.rot))) > 0.0f
                          ? 0.5f + 4096.0f * ((f32) func_020d7a8c((0.0f - 3.1415927f * quad.rot)))
                          : 4096.0f * ((f32) func_020d7a8c((0.0f - 3.1415927f * quad.rot))) - 0.5f);
        sinv = (s32) (((f32) func_020d80e4((0.0f - 3.1415927f * quad.rot))) > 0.0f
                          ? 0.5f + 4096.0f * ((f32) func_020d80e4((0.0f - 3.1415927f * quad.rot)))
                          : 4096.0f * ((f32) func_020d80e4((0.0f - 3.1415927f * quad.rot))) - 0.5f);
        func_020be9c8(&rot, sinv, cosv);
        func_020be9ec(&m, &rot, &m);
        func_020be934(&trans);
        func_020bee3c(&trans, &trans, quad.x, quad.y, quad.z);
        func_020be9ec(&m, &trans, &m);
        if (~quad.flags & 2) {
            func_020be934(&trans);
            func_020bee3c(&trans, &trans,
                          (s32) ((0.0f - self->scroll) > 0.0f ? 0.5f + 4096.0f * (0.0f - self->scroll)
                                                              : 4096.0f * (0.0f - self->scroll) - 0.5f),
                          0, 0);
            func_020be9ec(&m, &trans, &m);
        }
        func_020be9ec(&m, mtx, &m);
        PushMtx();
        func_020c0cc4(&m);
        AlphaTest();
        AlphaBlend();
        func_020854e4(data_02101a58, a, b, 0, 0, -1);
        Begin(1);
        for (i = 0; i < 4; i++) {
            TexCoord(uv[i].s, uv[i].t);
            Color((u16) (light | (light << 5) | (light << 10)));
            Vtx(size[i].x, size[i].y, size[i].z);
        }
        End();
        PopMtx(1);
    }
}
