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
    Vec3 position;
    Vec3 velocity[3];
    u8 pad_30[0xC];
    f32 angle;
    f32 yaw;
    f32 heading;
    f32 spin;
    u8 pad_4C[0x10];
    u8 hit;
    u8 standing;
    u8 pad_5E[2];
} Body;

typedef struct {
    u8 pad_00[0x14];
    u16 width;
    u16 height;
} Texture;

Texture *func_020846fc(void *, s32, s32);
void func_020bcb7c(Mtx44 *);
f64 func_020d6228(f64);
f64 func_020d5bd0(f64);
void func_020bcba8(Mtx44 *, s32, s32, s32);
void func_020bcbc8(Mtx44 *, s32, s32);
void func_020bcbec(Mtx44 *, s32, s32);
void func_020bcc10(Mtx44 *, s32, s32);
void func_020bcc34(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bd084(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bef0c(Mtx44 *);
s32 func_02084120(void *, s32, s32, s32, s32, s32);
extern u8 data_020fea78[];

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

void func_ov011_02201ee4(void *self, s32 file, s32 image, Body body, Mtx44 *view, f32 width, f32 height) {
    f32 half           = 0.5f * width;
    f32 halfHeight     = 0.5f * height;
    s16 vertices[8][3] = {0};
    Texture *texture;

    vertices[0][0] =
        (s16) (0.0f - half > 0.0f ? (s16) (0.5f + 4096.0f * (0.0f - half)) : (s16) (4096.0f * (0.0f - half) - 0.5f));
    vertices[0][2] =
        (s16) (0.0f - half > 0.0f ? (s16) (0.5f + 4096.0f * (0.0f - half)) : (s16) (4096.0f * (0.0f - half) - 0.5f));
    vertices[1][0] =
        (s16) (0.0f - half > 0.0f ? (s16) (0.5f + 4096.0f * (0.0f - half)) : (s16) (4096.0f * (0.0f - half) - 0.5f));
    vertices[1][2] = (s16) (half > 0.0f ? (s16) (0.5f + 4096.0f * half) : (s16) (4096.0f * half - 0.5f));
    vertices[2][0] = (s16) (half > 0.0f ? (s16) (0.5f + 4096.0f * half) : (s16) (4096.0f * half - 0.5f));
    vertices[2][2] = (s16) (half > 0.0f ? (s16) (0.5f + 4096.0f * half) : (s16) (4096.0f * half - 0.5f));
    vertices[3][0] = (s16) (half > 0.0f ? (s16) (0.5f + 4096.0f * half) : (s16) (4096.0f * half - 0.5f));
    vertices[3][2] =
        (s16) (0.0f - half > 0.0f ? (s16) (0.5f + 4096.0f * (0.0f - half)) : (s16) (4096.0f * (0.0f - half) - 0.5f));
    vertices[4][0] =
        (s16) (0.0f - half > 0.0f ? (s16) (0.5f + 4096.0f * (0.0f - half)) : (s16) (4096.0f * (0.0f - half) - 0.5f));
    vertices[4][1] = (s16) (height > 0.0f ? (s16) (0.5f + 4096.0f * height) : (s16) (4096.0f * height - 0.5f));
    vertices[4][2] =
        (s16) (0.0f - half > 0.0f ? (s16) (0.5f + 4096.0f * (0.0f - half)) : (s16) (4096.0f * (0.0f - half) - 0.5f));
    vertices[5][0] =
        (s16) (0.0f - half > 0.0f ? (s16) (0.5f + 4096.0f * (0.0f - half)) : (s16) (4096.0f * (0.0f - half) - 0.5f));
    vertices[5][1] = (s16) (height > 0.0f ? (s16) (0.5f + 4096.0f * height) : (s16) (4096.0f * height - 0.5f));
    vertices[5][2] = (s16) (half > 0.0f ? (s16) (0.5f + 4096.0f * half) : (s16) (4096.0f * half - 0.5f));
    vertices[6][0] = (s16) (half > 0.0f ? (s16) (0.5f + 4096.0f * half) : (s16) (4096.0f * half - 0.5f));
    vertices[6][1] = (s16) (height > 0.0f ? (s16) (0.5f + 4096.0f * height) : (s16) (4096.0f * height - 0.5f));
    vertices[6][2] = (s16) (half > 0.0f ? (s16) (0.5f + 4096.0f * half) : (s16) (4096.0f * half - 0.5f));
    vertices[7][0] = (s16) (half > 0.0f ? (s16) (0.5f + 4096.0f * half) : (s16) (4096.0f * half - 0.5f));
    vertices[7][1] = (s16) (height > 0.0f ? (s16) (0.5f + 4096.0f * height) : (s16) (4096.0f * height - 0.5f));
    vertices[7][2] =
        (s16) (0.0f - half > 0.0f ? (s16) (0.5f + 4096.0f * (0.0f - half)) : (s16) (4096.0f * (0.0f - half) - 0.5f));
    DiffAmb(0x7FFF, 0x7FFF, 0);
    SpecEmi(0x7FFF, 0, 0);
    PolygonAttr(0, 0, 3, 0, 0, 0);
    texture = func_020846fc(data_020fea78, file, image);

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
    func_020bcb7c(&translation);
    func_020bcb7c(&rotation);
    func_020bcb7c(&world);
    cosine = (s32) ((f32) func_020d5bd0(0.0f - body.yaw) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - body.yaw)
                                                                : 4096.0f * (f32) func_020d5bd0(0.0f - body.yaw) - 0.5f);
    sine   = (s32) ((f32) func_020d6228(0.0f - body.yaw) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - body.yaw)
                                                                : 4096.0f * (f32) func_020d6228(0.0f - body.yaw) - 0.5f);
    func_020bcbec(&rotation, sine, cosine);
    func_020bcc34(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d5bd0(0.0f - body.angle) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - body.angle)
                                                                  : 4096.0f * (f32) func_020d5bd0(0.0f - body.angle) - 0.5f);
    sine   = (s32) ((f32) func_020d6228(0.0f - body.angle) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - body.angle)
                                                                  : 4096.0f * (f32) func_020d6228(0.0f - body.angle) - 0.5f);
    func_020bcbc8(&rotation, sine, cosine);
    func_020bcc34(&world, &rotation, &world);
    cosine =
        (s32) ((f32) func_020d5bd0(0.0f - body.heading) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - body.heading)
                                                               : 4096.0f * (f32) func_020d5bd0(0.0f - body.heading) - 0.5f);
    sine = (s32) ((f32) func_020d6228(0.0f - body.heading) > 0.0f ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - body.heading)
                                                                  : 4096.0f * (f32) func_020d6228(0.0f - body.heading) - 0.5f);
    func_020bcbec(&rotation, sine, cosine);
    func_020bcc34(&world, &rotation, &world);
    func_020bcb7c(&translation);
    func_020bd084(&translation, &translation, body.position.x, body.position.y, body.position.z);
    func_020bcc34(&world, &translation, &world);
    func_020bcc34(&world, view, &world);
    PushMtx();
    func_020bef0c(&world);
    AlphaTest(1);
    AlphaBlend();
    func_02084120(data_020fea78, file, image, 0, 0, -1);
    Color(0x421F);
    Begin(1);
    Vtx(vertices[4][0], vertices[4][1], vertices[4][2]);
    Vtx(vertices[5][0], vertices[5][1], vertices[5][2]);
    Vtx(vertices[6][0], vertices[6][1], vertices[6][2]);
    Vtx(vertices[7][0], vertices[7][1], vertices[7][2]);
    Vtx(vertices[0][0], vertices[0][1], vertices[0][2]);
    Vtx(vertices[1][0], vertices[1][1], vertices[1][2]);
    Vtx(vertices[2][0], vertices[2][1], vertices[2][2]);
    Vtx(vertices[3][0], vertices[3][1], vertices[3][2]);
    Vtx(vertices[7][0], vertices[7][1], vertices[7][2]);
    Vtx(vertices[6][0], vertices[6][1], vertices[6][2]);
    Vtx(vertices[2][0], vertices[2][1], vertices[2][2]);
    Vtx(vertices[3][0], vertices[3][1], vertices[3][2]);
    Vtx(vertices[4][0], vertices[4][1], vertices[4][2]);
    Vtx(vertices[5][0], vertices[5][1], vertices[5][2]);
    Vtx(vertices[1][0], vertices[1][1], vertices[1][2]);
    Vtx(vertices[0][0], vertices[0][1], vertices[0][2]);
    Vtx(vertices[6][0], vertices[6][1], vertices[6][2]);
    Vtx(vertices[5][0], vertices[5][1], vertices[5][2]);
    Vtx(vertices[1][0], vertices[1][1], vertices[1][2]);
    Vtx(vertices[2][0], vertices[2][1], vertices[2][2]);
    Vtx(vertices[4][0], vertices[4][1], vertices[4][2]);
    Vtx(vertices[7][0], vertices[7][1], vertices[7][2]);
    Vtx(vertices[3][0], vertices[3][1], vertices[3][2]);
    Vtx(vertices[0][0], vertices[0][1], vertices[0][2]);
    End();
    PopMtx(1);
}
}
