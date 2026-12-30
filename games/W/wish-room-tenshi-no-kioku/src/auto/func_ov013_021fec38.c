#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Vec3s;

typedef struct {
    s32 s;
    s32 t;
} TexCoord;

typedef struct {
    u8 pad_00[0x14];
    u16 width;
    u16 height;
} Texture;

typedef struct {
    u8 pad_00[0xC];
    u8 unk_0C[4];
} Self;

extern M2C_UNK data_020fea78;
void func_020270b8(void *, TexCoord *uv, s32 width, s32 height);
s32 func_02084120(void *, s16, s16, s32, s32, s32);
Texture *func_020846fc(void *, s16, s16);

static inline void SetTexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
}

static inline void SetVertex(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u32) (u16) x | ((u32) (u16) y << 16);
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

static inline void Begin(u32 primitive) {
    *(volatile u32 *) 0x04000500 = primitive;
}

void func_ov013_021fec38(Self *self, s16 top, s16 bottom, s16 left, s16 right, s16 z, s16 file, s16 image, s32 id, f32 ratio,
                         s32 alpha) {
    Vec3s vertices[4];
    TexCoord uv[4];
    Texture *texture;
    s32 i;

    texture       = func_020846fc(&data_020fea78, file, image);
    vertices[0].x = left;
    vertices[0].y = bottom;
    vertices[0].z = z;
    vertices[1].x = right;
    vertices[1].y = bottom;
    vertices[1].z = z;
    vertices[2].x = right;
    vertices[2].y = top;
    vertices[2].z = z;
    vertices[3].x = left;
    vertices[3].y = top;
    vertices[3].z = z;
    func_020270b8(self->unk_0C, uv, texture->width, texture->height);
    uv[0].s = uv[1].s =
        (s32) (((f32) texture->width * (1.0f - ratio)) > 0.0f ? 0.5f + 4096.0f * ((f32) texture->width * (1.0f - ratio))
                                                              : 4096.0f * ((f32) texture->width * (1.0f - ratio)) - 0.5f);
    *(volatile u32 *) 0x040004C0 = 0x7FFF;
    *(volatile u32 *) 0x040004C4 = 0x4210;
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
    PolygonAttr(0, 0, 3, id, alpha, 0);
    *(volatile u32 *) 0x04000500 = 1;
    func_02084120(&data_020fea78, file, image, 0, 0, -1);
    for (i = 0; i < 4; i++) {
        SetTexCoord(uv[i].s, uv[i].t);
        *(volatile u32 *) 0x04000480 = 0x7FFF;
        SetVertex(vertices[i].x, vertices[i].y, vertices[i].z);
    }
    *(volatile u32 *) 0x04000504 = 0;
}
