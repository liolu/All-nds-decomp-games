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
    u8 unk_00[0x10];
    u16 fullWidth;
    u16 fullHeight;
    u16 width;
    u16 height;
} Texture;

Texture *func_02084fcc(u8 *mgr, s16 file, s16 image);
s32 func_020be224(s32 numerator, s32 denominator);
s32 func_020849f0(u8 *mgr, s16 file, s16 image, s16 offsetS, s16 offsetT, s16 palette);
s32 func_02098c64(u8 *config);
extern u8 data_020fe9bc[];
extern u8 data_02104afc[];

static inline void SetTexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
}

static inline void SetVertex(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u32) (u16) x | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

static inline void SetVector(Vec3s *vector, s16 x, s16 y, s16 z) {
    vector->x = x;
    vector->y = y;
    vector->z = z;
}

static inline void SetColor(u16 color) {
    *(volatile u32 *) 0x04000480 = color;
}

static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

static inline s32 ToFx32(s32 value) {
    return (s32) (value > 0 ? (f32) (value << 12) + 0.5f : (f32) (value << 12) - 0.5f);
}

void func_020a77fc(void *self, s16 file, s16 image, s32 y, s32 x, s32 height, s32 width, s32 top, s32 left, s32 rows,
                   s32 columns, s32 z, s16 alpha, s32 id, u16 color, s16 whole, s16 palette, s16 offsetS, s16 offsetT) {
    Vec3s vertices[4];
    TexCoord uv[4];
    Texture *texture;
    s16 y1;
    s16 x1;
    s16 w;
    s16 h;
    s32 i;

    texture = func_02084fcc(data_020fe9bc, file, image);
    if (texture == NULL) {
        return;
    }
    y1 = func_020be224(ToFx32(y) - 0x60000, 0x60000);
    x1 = func_020be224(ToFx32(x) - 0x80000, 0x80000);
    h  = func_020be224(ToFx32(height), 0x60000);
    w  = func_020be224(ToFx32(width), 0x80000);
    SetVector(&vertices[0], x1 + w, y1, z);
    SetVector(&vertices[1], x1, y1, z);
    SetVector(&vertices[2], x1, y1 + h, z);
    SetVector(&vertices[3], x1 + w, y1 + h, z);
    {
        s32 s1;
        s32 s2;
        s32 t1;
        s32 t2;

        if (func_02098c64(data_02104afc) != 0) {
            s1 = ToFx32(texture->fullWidth - (left + columns));
            s2 = ToFx32(texture->fullWidth - left - 1);
            t1 = ToFx32(top);
            t2 = ToFx32(top + rows - 1);
        } else {
            s1 = ToFx32(texture->fullWidth - (left + columns));
            s2 = ToFx32(texture->fullWidth - left);
            t1 = ToFx32(top);
            t2 = ToFx32(top + rows);
        }
        if (whole == 0) {
            uv[0].s = s1;
            uv[0].t = t1;
            uv[1].s = s2;
            uv[1].t = t1;
            uv[2].s = s2;
            uv[2].t = t2;
            uv[3].s = s1;
            uv[3].t = t2;
        } else {
            uv[0].s = 0;
            uv[0].t = (texture->height << 12) - 0x1000;
            uv[1].s = 0;
            uv[1].t = 0;
            uv[2].s = (texture->width << 12) - 0x1000;
            uv[2].t = 0;
            uv[3].s = (texture->width << 12) - 0x1000;
            uv[3].t = (texture->height << 12) - 0x1000;
        }
    }
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
    *(volatile u32 *) 0x040004C0 = 0x7FFF7FFF;
    *(volatile u32 *) 0x040004C4 = 0x7FFF;
    PolygonAttr(0, 0, 3, id, alpha, 0);
    func_020849f0(data_020fe9bc, file, image, offsetS, offsetT, palette);
    *(volatile u32 *) 0x04000500 = 1;
    SetColor(color);
    for (i = 0; i < 4; i++) {
        SetTexCoord(uv[i].s, uv[i].t);
        SetVertex(vertices[i].x, vertices[i].y, vertices[i].z);
    }
    *(volatile u32 *) 0x04000504 = 0;
}
