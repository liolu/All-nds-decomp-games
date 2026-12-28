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

Texture *func_020842ac(void *, s32, s32);
void func_020bc890(Mtx44 *);
f64 func_020d5f3c(f64);
f64 func_020d58e4(f64);
void func_020bc8dc(Mtx44 *, s32, s32);
void func_020bc900(Mtx44 *, s32, s32);
void func_020bc924(Mtx44 *, s32, s32);
void func_020bc948(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bcd98(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bec20(Mtx44 *);
extern u8 data_020fe578[];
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

extern "C" void func_ov006_022000bc(void *self, s16 a, s16 b, Quad quad, Mtx44 *view, Vec3 *points) {
    Texture *texture;

    DiffAmb(0x7FFF, 0x7FFF, 0);
    SpecEmi(0x7FFF, 0, 0);
    PolygonAttr(0, 0, 3, 0, 0, 0);
    texture = func_020842ac(data_020fe578, a, b);

    Uv uv[6] = {0};
    Mtx44 translation;
    Mtx44 rotation;
    Mtx44 world;
    s32 cosine;
    s32 sine;

    uv[1].s = texture->width << 12;
    uv[2].t = texture->width << 12;
    uv[3].s = texture->width << 12;
    uv[4].t = texture->width << 12;
    uv[5].s = texture->width << 12;
    uv[5].t = texture->width << 12;
    func_020bc890(&translation);
    func_020bc890(&rotation);
    func_020bc890(&world);
    cosine = (s32) ((f32) func_020d58e4(0.0f - quad.rotX) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d58e4(0.0f - quad.rotX)
                                                                 : 4096.0f * (f32) func_020d58e4(0.0f - quad.rotX) - 0.5f);
    sine   = (s32) ((f32) func_020d5f3c(0.0f - quad.rotX) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d5f3c(0.0f - quad.rotX)
                                                                 : 4096.0f * (f32) func_020d5f3c(0.0f - quad.rotX) - 0.5f);
    func_020bc8dc(&rotation, sine, cosine);
    func_020bc948(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d58e4(0.0f - quad.rotY) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d58e4(0.0f - quad.rotY)
                                                                 : 4096.0f * (f32) func_020d58e4(0.0f - quad.rotY) - 0.5f);
    sine   = (s32) ((f32) func_020d5f3c(0.0f - quad.rotY) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d5f3c(0.0f - quad.rotY)
                                                                 : 4096.0f * (f32) func_020d5f3c(0.0f - quad.rotY) - 0.5f);
    func_020bc900(&rotation, sine, cosine);
    func_020bc948(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d58e4(0.0f - quad.rotZ) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d58e4(0.0f - quad.rotZ)
                                                                 : 4096.0f * (f32) func_020d58e4(0.0f - quad.rotZ) - 0.5f);
    sine   = (s32) ((f32) func_020d5f3c(0.0f - quad.rotZ) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d5f3c(0.0f - quad.rotZ)
                                                                 : 4096.0f * (f32) func_020d5f3c(0.0f - quad.rotZ) - 0.5f);
    func_020bc924(&rotation, sine, cosine);
    func_020bc948(&world, &rotation, &world);
    func_020bc890(&translation);
    func_020bcd98(&translation, &translation, quad.x, quad.y, quad.z);
    func_020bc948(&world, &translation, &world);
    func_020bc948(&world, view, &world);
    PushMtx();
    func_020bec20(&world);
    AlphaTest(1);
    AlphaBlend();
    Begin(1);
    Color(0x1F);
    Vtx(points[4].x, points[4].y, points[4].z);
    Color(0x3E0);
    Vtx(points[5].x, points[5].y, points[5].z);
    Color(0x7C00);
    Vtx(points[6].x, points[6].y, points[6].z);
    Color(0x7C1F);
    Vtx(points[7].x, points[7].y, points[7].z);
    Color(0x7FFF);
    Vtx(points[0].x, points[0].y, points[0].z);
    Vtx(points[1].x, points[1].y, points[1].z);
    Vtx(points[2].x, points[2].y, points[2].z);
    Vtx(points[3].x, points[3].y, points[3].z);
    Vtx(points[7].x, points[7].y, points[7].z);
    Vtx(points[6].x, points[6].y, points[6].z);
    Vtx(points[2].x, points[2].y, points[2].z);
    Vtx(points[3].x, points[3].y, points[3].z);
    Vtx(points[4].x, points[4].y, points[4].z);
    Vtx(points[5].x, points[5].y, points[5].z);
    Vtx(points[1].x, points[1].y, points[1].z);
    Vtx(points[0].x, points[0].y, points[0].z);
    Vtx(points[6].x, points[6].y, points[6].z);
    Vtx(points[5].x, points[5].y, points[5].z);
    Vtx(points[1].x, points[1].y, points[1].z);
    Vtx(points[2].x, points[2].y, points[2].z);
    Vtx(points[4].x, points[4].y, points[4].z);
    Vtx(points[7].x, points[7].y, points[7].z);
    Vtx(points[3].x, points[3].y, points[3].z);
    Vtx(points[0].x, points[0].y, points[0].z);
    End();
    PopMtx(1);
}
