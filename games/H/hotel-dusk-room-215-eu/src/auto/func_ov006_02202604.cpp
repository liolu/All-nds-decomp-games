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
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    s32 unk_24[1];
} Quad;

typedef struct {
    u8 pad_00[0x14];
    u16 width;
    u16 height;
} Texture;

Texture *func_02085ac0(void *, s32, s32);
void func_020be934(Mtx44 *);
f64 func_020d80e4(f64);
f64 func_020d7a8c(f64);
void func_020be980(Mtx44 *, s32, s32);
void func_020be9a4(Mtx44 *, s32, s32);
void func_020be9c8(Mtx44 *, s32, s32);
void func_020be9ec(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bee3c(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020c0cc4(Mtx44 *);
s32 func_020854e4(void *, s32, s32, s32, s32, s32);
extern u8 data_02101a58[];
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

static inline void DiffAmb(u16 diffuse, u16 ambient, s32 vertexColor) {
    *(volatile u32 *) 0x040004C0 = diffuse | (vertexColor << 15) | (ambient << 16);
}

static inline void SpecEmi(u16 specular, u16 emission, s32 shininess) {
    *(volatile u32 *) 0x040004C4 = specular | (shininess << 15) | (emission << 16);
}

static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

static inline void AlphaTest(u16 reference) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 4;
    *(volatile u16 *) 0x04000340 = reference;
}

static inline void AlphaBlend(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
}

extern "C" void func_ov006_02202604(void *self, s16 a, s16 b, Vec3 *points, Quad quad, Mtx44 *view, Vec3 pivot) {
    Texture *texture;

    DiffAmb(0x7FFF, 0x7FFF, 0);
    SpecEmi(0x7FFF, 0, 0);
    PolygonAttr(0, 0, 3, 0, 0x1E, 0);
    texture = func_02085ac0(data_02101a58, a, b);

    Uv uv[6] = {0};
    Mtx44 translation;
    Mtx44 rotation;
    Mtx44 world;
    s32 cosine;
    s32 sine;
    s32 i;

    uv[1].s = texture->width << 12;
    uv[2].t = texture->height << 12;
    uv[3].s = texture->width << 12;
    uv[4].t = texture->height << 12;
    uv[5].s = texture->width << 12;
    uv[5].t = texture->height << 12;
    func_020be934(&translation);
    func_020be934(&rotation);
    func_020be934(&world);
    func_020be934(&translation);
    func_020bee3c(&translation, &translation, -pivot.x, -pivot.y, -pivot.z);
    func_020be9ec(&world, &translation, &world);
    cosine = (s32) ((f32) func_020d7a8c(0.0f - quad.rotX) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d7a8c(0.0f - quad.rotX)
                                                                 : 4096.0f * (f32) func_020d7a8c(0.0f - quad.rotX) - 0.5f);
    sine   = (s32) ((f32) func_020d80e4(0.0f - quad.rotX) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d80e4(0.0f - quad.rotX)
                                                                 : 4096.0f * (f32) func_020d80e4(0.0f - quad.rotX) - 0.5f);
    func_020be980(&rotation, sine, cosine);
    func_020be9ec(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d7a8c(0.0f - quad.rotY) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d7a8c(0.0f - quad.rotY)
                                                                 : 4096.0f * (f32) func_020d7a8c(0.0f - quad.rotY) - 0.5f);
    sine   = (s32) ((f32) func_020d80e4(0.0f - quad.rotY) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d80e4(0.0f - quad.rotY)
                                                                 : 4096.0f * (f32) func_020d80e4(0.0f - quad.rotY) - 0.5f);
    func_020be9a4(&rotation, sine, cosine);
    func_020be9ec(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d7a8c(0.0f - quad.rotZ) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d7a8c(0.0f - quad.rotZ)
                                                                 : 4096.0f * (f32) func_020d7a8c(0.0f - quad.rotZ) - 0.5f);
    sine   = (s32) ((f32) func_020d80e4(0.0f - quad.rotZ) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d80e4(0.0f - quad.rotZ)
                                                                 : 4096.0f * (f32) func_020d80e4(0.0f - quad.rotZ) - 0.5f);
    func_020be9c8(&rotation, sine, cosine);
    func_020be9ec(&world, &rotation, &world);
    func_020be934(&translation);
    func_020bee3c(&translation, &translation, pivot.x, pivot.y, pivot.z);
    func_020be9ec(&world, &translation, &world);
    func_020be934(&translation);
    func_020bee3c(&translation, &translation, quad.x, quad.y, quad.z);
    func_020be9ec(&world, &translation, &world);
    func_020be9ec(&world, view, &world);
    PushMtx();
    func_020c0cc4(&world);
    AlphaTest(1);
    AlphaBlend();
    func_020854e4(data_02101a58, a, b, 0, 0, -1);
    Color(0x7FFF);
    Begin(0);
    for (i = 0; i < 6; i++) {
        TexCoord(uv[i].s, uv[i].t);
        Vtx(points[i].x, points[i].y, points[i].z);
    }
    End();
    PopMtx(1);
}
