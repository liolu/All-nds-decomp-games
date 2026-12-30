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

Tex *func_020846fc(void *, s32, s32);
void func_020bcb7c(Mtx44 *);
f64 func_020d6228(f64);
f64 func_020d5bd0(f64);
void func_020bcc10(Mtx44 *, s32, s32);
void func_020bcc34(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bd084(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bcba8(Mtx44 *, s32, s32, s32);
void func_020bcbec(Mtx44 *, s32, s32);
void func_020c3bc0(const void *, void *, u32);
void func_020bef0c(Mtx44 *);
void func_02084120(void *, s32, s32, s32, s32, s32);
extern u8 data_020fea78[];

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

void func_ov020_02200628(Obj *self, s32 a, s32 b, Vec3 *size, Quad quad, Mtx44 *mtx, s16 light, f32 scale) {
    Tex *tex = func_020846fc(data_020fea78, a, b);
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
        func_020c3bc0(flip, uv, sizeof(uv));
    }
    {
        Mtx44 trans;
        Mtx44 rot;
        Mtx44 zoom;
        Mtx44 m;
        s32 cosv;
        s32 sinv;
        s32 i;

        func_020bcb7c(&trans);
        func_020bcb7c(&rot);
        func_020bcb7c(&zoom);
        func_020bcb7c(&m);
        func_020bcba8(&zoom, (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                      (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                      (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
        func_020bcc34(&m, &zoom, &m);
        cosv = (s32) (((f32) func_020d5bd0((0.0f - 3.1415927f * quad.rot))) > 0.0f
                          ? 0.5f + 4096.0f * ((f32) func_020d5bd0((0.0f - 3.1415927f * quad.rot)))
                          : 4096.0f * ((f32) func_020d5bd0((0.0f - 3.1415927f * quad.rot))) - 0.5f);
        sinv = (s32) (((f32) func_020d6228((0.0f - 3.1415927f * quad.rot))) > 0.0f
                          ? 0.5f + 4096.0f * ((f32) func_020d6228((0.0f - 3.1415927f * quad.rot)))
                          : 4096.0f * ((f32) func_020d6228((0.0f - 3.1415927f * quad.rot))) - 0.5f);
        func_020bcc10(&rot, sinv, cosv);
        func_020bcc34(&m, &rot, &m);
        func_020bcb7c(&trans);
        func_020bd084(&trans, &trans, quad.x, quad.y, quad.z);
        func_020bcc34(&m, &trans, &m);
        if (~quad.flags & 2) {
            func_020bcb7c(&trans);
            func_020bd084(&trans, &trans,
                          (s32) ((0.0f - self->scroll) > 0.0f ? 0.5f + 4096.0f * (0.0f - self->scroll)
                                                              : 4096.0f * (0.0f - self->scroll) - 0.5f),
                          0, 0);
            func_020bcc34(&m, &trans, &m);
        }
        func_020bcc34(&m, mtx, &m);
        PushMtx();
        func_020bef0c(&m);
        AlphaTest();
        AlphaBlend();
        func_02084120(data_020fea78, a, b, 0, 0, -1);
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
