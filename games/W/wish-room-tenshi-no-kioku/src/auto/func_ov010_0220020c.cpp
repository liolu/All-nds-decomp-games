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
} Button;

typedef struct {
    u8 pad_00[0x14];
    u16 width;
    u16 height;
} Texture;

typedef struct {
    u8 pad_000[0x2A8];
    s16 mode;
} Self;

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
void func_020c3bc0(void *, void *, s32);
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

static inline void ScaleMtx(Mtx44 *matrix, f32 x, f32 y, f32 z) {
    func_020bcba8(matrix, (s32) x, (s32) y, (s32) z);
}

void func_ov010_0220020c(Self *self, s32 file, s32 image, Vec3 *points, Button button, f32 scale, Mtx44 *view) {
    Texture *texture;

    DiffAmb(0x7FFF, 0x7FFF, 0);
    SpecEmi(0x7FFF, 0, 0);
    PolygonAttr(0, 0, 3, 0, 0x1F, 0);
    texture = func_020846fc(data_020fea78, file, image);

    Uv uv[6] = {0};

    uv[0].s = texture->width << 12;
    uv[2].t = texture->height << 12;
    uv[3].s = texture->width << 12;
    uv[4].s = texture->width << 12;
    uv[4].t = texture->height << 12;
    uv[5].t = texture->height << 12;
    if (self->mode == 1) {
        Uv selected[6] = {0};

        selected[0].s = texture->width << 12;
        selected[2].t = texture->height << 12;
        selected[3].s = texture->width << 12;
        selected[4].s = texture->width << 12;
        selected[4].t = texture->height << 12;
        selected[5].t = texture->height << 12;
        func_020c3bc0(selected, uv, sizeof(uv));
    }

    Mtx44 translation;
    Mtx44 rotation;
    Mtx44 scaling;
    Mtx44 world;
    s32 cosine;
    s32 sine;

    func_020bcb7c(&translation);
    func_020bcb7c(&rotation);
    func_020bcb7c(&world);
    ScaleMtx(&scaling, (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
             (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
             (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020bcc34(&world, &scaling, &world);
    cosine = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * button.rotX) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * button.rotX)
                        : 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * button.rotX) - 0.5f);
    sine   = (s32) ((f32) func_020d6228(0.0f - 3.1415927f * button.rotX) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * button.rotX)
                        : 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * button.rotX) - 0.5f);
    func_020bcbc8(&rotation, sine, cosine);
    func_020bcc34(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * button.rotY) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * button.rotY)
                        : 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * button.rotY) - 0.5f);
    sine   = (s32) ((f32) func_020d6228(0.0f - 3.1415927f * button.rotY) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * button.rotY)
                        : 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * button.rotY) - 0.5f);
    func_020bcbec(&rotation, sine, cosine);
    func_020bcc34(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * button.rotZ) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * button.rotZ)
                        : 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * button.rotZ) - 0.5f);
    sine   = (s32) ((f32) func_020d6228(0.0f - 3.1415927f * button.rotZ) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * button.rotZ)
                        : 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * button.rotZ) - 0.5f);
    func_020bcc10(&rotation, sine, cosine);
    func_020bcc34(&world, &rotation, &world);
    func_020bcb7c(&translation);
    func_020bd084(&translation, &translation, button.x, button.y, button.z);
    func_020bcc34(&world, &translation, &world);
    func_020bcc34(&world, view, &world);
    PushMtx();
    func_020bef0c(&world);
    AlphaTest(1);
    AlphaBlend();
    func_02084120(data_020fea78, file, image, 0, 0, -1);
    Color(0x7FFF);
    Begin(1);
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
}
