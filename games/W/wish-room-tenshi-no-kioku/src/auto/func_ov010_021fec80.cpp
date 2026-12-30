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
} Quad;

typedef struct {
    Vec3 top;
    Vec3 bottom;
} Side;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x380 - 0xC];
    Side sides[10];
} Obj;

typedef struct {
    u8 pad_00[0x14];
    u16 width;
    u16 height;
} Texture;

Texture *func_020846fc(void *, s32, s32);
void func_020bcb7c(Mtx44 *);
f64 func_020d6228(f64);
f64 func_020d5bd0(f64);
void func_020bcbc8(Mtx44 *, s32, s32);
void func_020bcbec(Mtx44 *, s32, s32);
void func_020bcc10(Mtx44 *, s32, s32);
void func_020bcc34(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bd084(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bef0c(Mtx44 *);
s32 func_02084120(void *, s32, s32, s32, s32, s32);
extern u8 data_020fea78[];
s32 func_02025a4c(void *, s32, s32);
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

extern "C" void func_ov010_021fec80(Obj *self, s32 a, s32 b, Quad quad, Mtx44 *view) {
    s32 i;
    Texture *texture;

    DiffAmb(0x7FFF, 0x7FFF, 0);
    SpecEmi(0x7FFF, 0, 0);
    PolygonAttr(0, 0, 3, 0, 0x1F, 0);
    texture = func_020846fc(data_020fea78, a, b);

    Uv uv[6] = {0};
    Mtx44 translation;
    Mtx44 rotation;
    Mtx44 world;
    s32 cosine;
    s32 sine;
    s32 next;

    uv[1].s = texture->width << 12;
    uv[2].t = texture->height << 12;
    uv[3].s = texture->width << 12;
    uv[4].t = texture->height << 12;
    uv[5].s = texture->width << 12;
    uv[5].t = texture->height << 12;
    func_020bcb7c(&translation);
    func_020bcb7c(&rotation);
    func_020bcb7c(&world);
    cosine = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * quad.rotX) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * quad.rotX)
                        : 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * quad.rotX) - 0.5f);
    sine   = (s32) ((f32) func_020d6228(0.0f - 3.1415927f * quad.rotX) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * quad.rotX)
                        : 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * quad.rotX) - 0.5f);
    func_020bcbc8(&rotation, sine, cosine);
    func_020bcc34(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * quad.rotY) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * quad.rotY)
                        : 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * quad.rotY) - 0.5f);
    sine   = (s32) ((f32) func_020d6228(0.0f - 3.1415927f * quad.rotY) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * quad.rotY)
                        : 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * quad.rotY) - 0.5f);
    func_020bcbec(&rotation, sine, cosine);
    func_020bcc34(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * quad.rotZ) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * quad.rotZ)
                        : 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * quad.rotZ) - 0.5f);
    sine   = (s32) ((f32) func_020d6228(0.0f - 3.1415927f * quad.rotZ) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * quad.rotZ)
                        : 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * quad.rotZ) - 0.5f);
    func_020bcc10(&rotation, sine, cosine);
    func_020bcc34(&world, &rotation, &world);
    func_020bcb7c(&translation);
    func_020bd084(&translation, &translation, quad.x, quad.y, quad.z);
    func_020bcc34(&world, &translation, &world);
    func_020bcc34(&world, view, &world);
    PushMtx();
    func_020bef0c(&world);
    AlphaTest(1);
    AlphaBlend();
    func_02084120(data_020fea78, a, b, 0, 0, -1);
    Color(0x7FFF);
    Begin(1);
    for (i = 0; i < 10; i++) {
        next = func_02025a4c(self->unk_00C, i + 1, 10);
        TexCoord((s32) ((0.1f * (f32) (texture->width * (i + 1))) > 0.0f
                            ? 0.5f + 4096.0f * (0.1f * (f32) (texture->width * (i + 1)))
                            : 4096.0f * (0.1f * (f32) (texture->width * (i + 1))) - 0.5f),
                 0);
        Vtx(self->sides[i].top.x, self->sides[i].top.y, self->sides[i].top.z);
        TexCoord((s32) ((0.1f * (f32) (texture->width * (i + 1))) > 0.0f
                            ? 0.5f + 4096.0f * (0.1f * (f32) (texture->width * (i + 1)))
                            : 4096.0f * (0.1f * (f32) (texture->width * (i + 1))) - 0.5f),
                 (s32) (texture->height > 0 ? 0.5f + (f32) (texture->height * 4096) : (f32) (texture->height * 4096) - 0.5f));
        Vtx(self->sides[i].bottom.x, self->sides[i].bottom.y, self->sides[i].bottom.z);
        TexCoord((s32) ((0.1f * (f32) (texture->width * i)) > 0.0f ? 0.5f + 4096.0f * (0.1f * (f32) (texture->width * i))
                                                                   : 4096.0f * (0.1f * (f32) (texture->width * i)) - 0.5f),
                 (s32) (texture->height > 0 ? 0.5f + (f32) (texture->height * 4096) : (f32) (texture->height * 4096) - 0.5f));
        Vtx(self->sides[next].bottom.x, self->sides[next].bottom.y, self->sides[next].bottom.z);
        TexCoord((s32) ((0.1f * (f32) (texture->width * i)) > 0.0f ? 0.5f + 4096.0f * (0.1f * (f32) (texture->width * i))
                                                                   : 4096.0f * (0.1f * (f32) (texture->width * i)) - 0.5f),
                 0);
        Vtx(self->sides[next].top.x, self->sides[next].top.y, self->sides[next].top.z);
    }
    End();
    PopMtx(1);
}
