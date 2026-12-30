#include "m2c.h"

extern "C" {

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
    s32 x;
    s32 y;
    s32 z;
    s32 unk_0C[3];
    f32 rotY;
    f32 rotZ;
} Quad;

typedef struct {
    u8 pad_00[0x14];
    u16 width;
    u16 height;
} Texture;

Texture *func_02084fcc(void *, s32, s32);
void func_020bd5b8(Mtx44 *);
f64 func_020d6390(f64);
f64 func_020d5d38(f64);
void func_020bd824(Mtx44 *, s32, s32);
void func_020bd848(Mtx44 *, s32, s32);
void func_020bd86c(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bd5e4(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bfd98(Mtx44 *);
s32 func_020849f0(void *, s32, s32, s32, s32, s32);
extern u8 data_020fe9bc[];
}

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMtx(s32 count) {
    *(volatile u32 *) 0x04000448 = count;
}

static inline void Begin(u32 primitive) {
    *(volatile u32 *) 0x04000500 = primitive;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

static inline void TexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
}

static inline void Color(u32 color) {
    *(volatile u32 *) 0x04000480 = color;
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

extern "C" void func_ov009_021ff980(void *self, s32 a, s32 b, Vec3 *points, Quad quad, Mtx44 *view) {
    Texture *texture;

    texture = func_02084fcc(data_020fe9bc, a, b);

    Uv uv[6] = {0};
    Mtx44 translation;
    Mtx44 rotation;
    Mtx44 world;
    s32 cosine;
    s32 sine;

    uv[1].s = texture->width << 12;
    uv[2].t = texture->height << 12;
    uv[3].s = texture->width << 12;
    uv[4].t = texture->height << 12;
    uv[5].s = texture->width << 12;
    uv[5].t = texture->height << 12;
    func_020bd5b8(&translation);
    func_020bd5b8(&rotation);
    func_020bd5b8(&world);
    cosine = (s32) ((f32) func_020d5d38(0.0f - 3.1415927f * quad.rotY) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * quad.rotY)
                        : 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * quad.rotY) - 0.5f);
    sine   = (s32) ((f32) func_020d6390(0.0f - 3.1415927f * quad.rotY) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * quad.rotY)
                        : 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * quad.rotY) - 0.5f);
    func_020bd824(&rotation, sine, cosine);
    func_020bd86c(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d5d38(0.0f - 3.1415927f * quad.rotZ) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * quad.rotZ)
                        : 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * quad.rotZ) - 0.5f);
    sine   = (s32) ((f32) func_020d6390(0.0f - 3.1415927f * quad.rotZ) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * quad.rotZ)
                        : 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * quad.rotZ) - 0.5f);
    func_020bd848(&rotation, sine, cosine);
    func_020bd86c(&world, &rotation, &world);
    func_020bd5b8(&translation);
    func_020bd5e4(&translation, &translation, quad.x, quad.y, quad.z);
    func_020bd86c(&world, &translation, &world);
    func_020bd86c(&world, view, &world);
    PushMtx();
    func_020bfd98(&world);
    AlphaTest();
    AlphaBlend();
    func_020849f0(data_020fe9bc, a, b, 0, 0, -1);
    Begin(1);
    Color(0x7FFF);
    TexCoord(uv[0].s, uv[0].t);
    Vtx(points[0].x, points[0].y, points[0].z);
    TexCoord(uv[1].s, uv[1].t);
    Vtx(points[1].x, points[1].y, points[1].z);
    TexCoord(uv[5].s, uv[5].t);
    Vtx(points[5].x, points[5].y, points[5].z);
    TexCoord(uv[4].s, uv[4].t);
    Vtx(points[4].x, points[4].y, points[4].z);
    End();
    PopMtx(1);
}
