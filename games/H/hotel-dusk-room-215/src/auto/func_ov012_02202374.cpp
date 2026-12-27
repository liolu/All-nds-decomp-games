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
    s32 unk_24[2];
    s32 count;
    u8 unk_30;
    u8 done;
} Button;

typedef struct {
    u8 pad_00[0x14];
    u16 width;
    u16 height;
} Texture;

Texture *func_020842ac(void *, s32);
void func_020bc890(Mtx44 *);
f64 func_020d5f3c(f64);
f64 func_020d58e4(f64);
void func_020bc8dc(Mtx44 *, s32, s32);
void func_020bc900(Mtx44 *, s32, s32);
void func_020bc924(Mtx44 *, s32, s32);
void func_020bc948(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bcd98(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bec20(Mtx44 *);
s32 func_02083cd0(void *, s32, s32, s32, s32, s32);
extern u8 data_020fe578[];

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

void func_ov012_02202374(void *self, s32 file, s32 image, Vec3 *points, Button button, Mtx44 *view) {
    Texture *texture;

    DiffAmb(0x7FFF, 0x7FFF, 0);
    SpecEmi(0x7FFF, 0, 0);
    PolygonAttr(0, 0, 3, 10, 0x1F, 0);
    texture = func_020842ac(data_020fe578, file);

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
    func_020bc890(&translation);
    func_020bc890(&rotation);
    func_020bc890(&world);
    cosine = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * button.rotX) > 0.0f
                        ? (f32) func_020d58e4(0.0f - 3.1415927f * button.rotX) * 4096.0f + 0.5f
                        : (f32) func_020d58e4(0.0f - 3.1415927f * button.rotX) * 4096.0f - 0.5f);
    sine   = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * button.rotX) > 0.0f
                        ? (f32) func_020d5f3c(0.0f - 3.1415927f * button.rotX) * 4096.0f + 0.5f
                        : (f32) func_020d5f3c(0.0f - 3.1415927f * button.rotX) * 4096.0f - 0.5f);
    func_020bc8dc(&rotation, sine, cosine);
    func_020bc948(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * button.rotZ) > 0.0f
                        ? (f32) func_020d58e4(0.0f - 3.1415927f * button.rotZ) * 4096.0f + 0.5f
                        : (f32) func_020d58e4(0.0f - 3.1415927f * button.rotZ) * 4096.0f - 0.5f);
    sine   = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * button.rotZ) > 0.0f
                        ? (f32) func_020d5f3c(0.0f - 3.1415927f * button.rotZ) * 4096.0f + 0.5f
                        : (f32) func_020d5f3c(0.0f - 3.1415927f * button.rotZ) * 4096.0f - 0.5f);
    func_020bc924(&rotation, sine, cosine);
    func_020bc948(&world, &rotation, &world);
    func_020bc890(&translation);
    func_020bcd98(&translation, &translation, button.x, button.y, button.z);
    func_020bc948(&world, &translation, &world);
    func_020bc948(&world, view, &world);
    PushMtx();
    func_020bec20(&world);
    AlphaTest(1);
    AlphaBlend();
    func_02083cd0(data_020fe578, file, image, 0, 0, -1);
    Color(0x7FFF);
    Begin(1);
    for (i = 1; i <= 7; i += 2) {
        Vtx(points[0].x, points[0].y, points[0].z);
        Vtx(points[i].x, points[i].y, points[i].z);
        Vtx(points[i + 1].x, points[i + 1].y, points[i + 1].z);
        Vtx(points[i + 2].x, points[i + 2].y, points[i + 2].z);
    }
    End();
    PopMtx(1);
}
}
