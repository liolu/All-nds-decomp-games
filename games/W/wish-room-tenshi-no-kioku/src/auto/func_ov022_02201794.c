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
    u8 pad[0xC];
    u8 ctx[4];
} Obj;

Tex *func_020846fc(void *, s32);
void func_020270b8(void *, Uv *, u16, u16);
void func_020bcb7c(Mtx44 *);
f64 func_020d6228(f64);
f64 func_020d5bd0(f64);
void func_020bcbc8(Mtx44 *, s32, s32);
void func_020bcbec(Mtx44 *, s32, s32);
void func_020bcc10(Mtx44 *, s32, s32);
void func_020bcc34(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bd084(Mtx44 *, Mtx44 *, s32, s32, s32);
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

void func_ov022_02201794(Obj *self, s32 a, s32 b, Vec3 *size, Quad quad, Mtx44 *mtx) {
    Uv uv[4];
    Mtx44 trans;
    Mtx44 rot;
    Mtx44 m;
    Tex *tex;
    s32 i;
    s32 cosv;
    s32 sinv;

    tex = func_020846fc(data_020fea78, a);
    func_020270b8(self->ctx, uv, tex->width, tex->height);
    func_020bcb7c(&trans);
    func_020bcb7c(&rot);
    func_020bcb7c(&m);
    cosv = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * quad.rotX) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * quad.rotX)
                      : 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * quad.rotX) - 0.5f);
    sinv = (s32) ((f32) func_020d6228(0.0f - 3.1415927f * quad.rotX) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * quad.rotX)
                      : 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * quad.rotX) - 0.5f);
    func_020bcbc8(&rot, sinv, cosv);
    func_020bcc34(&m, &rot, &m);
    cosv = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * quad.rotY) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * quad.rotY)
                      : 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * quad.rotY) - 0.5f);
    sinv = (s32) ((f32) func_020d6228(0.0f - 3.1415927f * quad.rotY) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * quad.rotY)
                      : 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * quad.rotY) - 0.5f);
    func_020bcbec(&rot, sinv, cosv);
    func_020bcc34(&m, &rot, &m);
    cosv = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * quad.rotZ) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * quad.rotZ)
                      : 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * quad.rotZ) - 0.5f);
    sinv = (s32) ((f32) func_020d6228(0.0f - 3.1415927f * quad.rotZ) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * quad.rotZ)
                      : 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * quad.rotZ) - 0.5f);
    func_020bcc10(&rot, sinv, cosv);
    func_020bcc34(&m, &rot, &m);
    func_020bcb7c(&trans);
    func_020bd084(&trans, &trans, quad.x, quad.y, quad.z);
    func_020bcc34(&m, &trans, &m);
    func_020bcc34(&m, mtx, &m);
    PushMtx();
    func_020bef0c(&m);
    AlphaTest();
    AlphaBlend();
    func_02084120(data_020fea78, a, b, 0, 0, -1);
    Begin(1);
    for (i = 0; i < 4; i++) {
        TexCoord(uv[i].s, uv[i].t);
        Color(0x7FFF);
        Vtx(size[i].x, size[i].y, size[i].z);
    }
    End();
    PopMtx(1);
}
