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
    f32 rot;
    u8 unk_1C;
    s32 unk_20;
    f32 width;
    f32 height;
    f32 angle;
} Quad;

typedef struct {
    u8 pad_000[0x4E0];
    Quad entries[0x14];
} Obj;

typedef struct {
    u8 pad_00[0x14];
    u16 width;
    u16 height;
} Texture;

Texture *func_02084fcc(void *, s32, s32);
void func_020bd5b8(Mtx44 *);
f64 func_020d6390(f64);
f64 func_020d5d38(f64);
void func_020bd848(Mtx44 *, s32, s32);
void func_020bd86c(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bd5e4(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bfd98(Mtx44 *);
extern u8 data_020fe9bc[];
s32 func_ov007_022006ac(Obj *);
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

extern "C" void func_ov007_021ff1ac(Obj *self, s32 a, s32 b, Vec3 *points, Quad quad, Mtx44 *view, s32 side) {
    Texture *texture;

    DiffAmb(0x7FFF, 0x7FFF, 0);
    SpecEmi(0x7FFF, 0, 0);
    PolygonAttr(0, 0, 3, 0, 0x1F, 0);
    texture = func_02084fcc(data_020fe9bc, a, b);

    Uv uv[6] = {0};
    Mtx44 translation;
    Mtx44 rotation;
    Mtx44 world;
    s32 cosine;
    s32 sine;
    s32 sign;
    s32 i;

    uv[1].s = texture->width << 12;
    uv[2].t = texture->width << 12;
    uv[3].s = texture->width << 12;
    uv[4].t = texture->width << 12;
    uv[5].s = texture->width << 12;
    uv[5].t = texture->width << 12;
    func_020bd5b8(&translation);
    func_020bd5b8(&rotation);
    func_020bd5b8(&world);
    cosine = (s32) ((f32) func_020d5d38(0.0f - 3.1415927f * quad.rot) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * quad.rot)
                        : 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * quad.rot) - 0.5f);
    sine   = (s32) ((f32) func_020d6390(0.0f - 3.1415927f * quad.rot) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * quad.rot)
                        : 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * quad.rot) - 0.5f);
    func_020bd848(&rotation, sine, cosine);
    func_020bd86c(&world, &rotation, &world);
    sign   = side * 2 - 1;
    cosine = (s32) ((f32) func_020d5d38(0.0f - 3.1415927f * quad.angle * (f32) sign) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * quad.angle * (f32) sign)
                        : 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * quad.angle * (f32) sign) - 0.5f);
    sine   = (s32) ((f32) func_020d6390(0.0f - 3.1415927f * quad.angle * (f32) sign) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * quad.angle * (f32) sign)
                        : 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * quad.angle * (f32) sign) - 0.5f);
    func_020bd848(&rotation, sine, cosine);
    func_020bd86c(&world, &rotation, &world);
    func_020bd5b8(&translation);
    func_020bd5e4(&translation, &translation, quad.x, quad.y, quad.z);
    func_020bd86c(&world, &translation, &world);
    func_020bd5b8(&translation);
    func_020bd5e4(&translation, &translation,
                  side * (s32) (self->entries[func_ov007_022006ac(self)].width > 0.0f
                                    ? 0.5f + 4096.0f * self->entries[func_ov007_022006ac(self)].width
                                    : 4096.0f * self->entries[func_ov007_022006ac(self)].width - 0.5f),
                  0, 0);
    func_020bd86c(&world, &translation, &world);
    func_020bd86c(&world, view, &world);
    PushMtx();
    func_020bfd98(&world);
    AlphaTest(1);
    AlphaBlend();
    Begin(0);
    for (i = 0; i < 6; i++) {
        Color((u16) ((i * 6) | (((5 - i) * 6) << 5) | 0x7C00));
        Vtx(points[i].x, points[i].y, points[i].z);
    }
    End();
    PopMtx(1);
}
