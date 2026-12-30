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
    u8 pad_00[0x10];
    u16 unk_10;
} Texture;

s32 func_020849f0(void *, s16, s16, s32, s32, s32);
Texture *func_02084fcc(void *, s16, s16);
s32 func_020be224(s32, s32);
s32 func_02098c64(void *);
extern u8 data_020fe9bc[];
extern u8 data_02104afc[];

static inline s32 Fx32(s32 x) {
    return (s32) (x > 0 ? (x << 12) + 0.5f : (x << 12) - 0.5f);
}

static inline void SetTexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
}

static inline void SetVertex(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u32) (u16) x | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

static inline void SetVec(Vec3s *v, s16 x, s16 y, s16 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

void func_0202825c(void *self, s16 file, s16 image, s32 px, s16 py, s16 pw, s16 ph, s16 u, s32 v, s16 uw, s16 vh, s32 z,
                   s16 alpha, s16 id, u16 color, s16 flip) {
    Vec3s vertices[4];
    TexCoord uv[4];
    Texture *texture;
    s16 y;
    s16 x;
    s16 w;
    s16 h;
    s32 i;

    texture = func_02084fcc(data_020fe9bc, file, image);
    if (texture == 0) {
        return;
    }
    PolygonAttr(0, 0, 3, id, alpha, 0);
    y = func_020be224(Fx32(px) - 0x60000, 0x60000);
    x = func_020be224(Fx32(py) - 0x80000, 0x80000);
    h = func_020be224(Fx32(pw), 0x60000);
    w = func_020be224(Fx32(ph), 0x80000);
    if (func_02098c64(data_02104afc) != 0) {
        x += 0x30;
        y -= 0xD;
    } else {
        y += 0x15;
    }
    vertices[0].x = x + w;
    vertices[0].y = y;
    vertices[0].z = z;
    vertices[1].x = x;
    vertices[1].y = y;
    vertices[1].z = z;
    vertices[2].x = x;
    vertices[2].y = y + h;
    vertices[2].z = z;
    vertices[3].x = x + w;
    vertices[3].y = y + h;
    vertices[3].z = z;
    switch (flip) {
        case 0: {
            s32 a = Fx32(texture->unk_10 - (v + vh));
            s32 b = Fx32(texture->unk_10 - v);
            s32 c = Fx32(u);
            s32 d = Fx32(u + uw);

            uv[0].s = a;
            uv[0].t = c;
            uv[1].s = b;
            uv[1].t = c;
            uv[2].s = b;
            uv[2].t = d;
            uv[3].s = a;
            uv[3].t = d;
            break;
        }
        case 1: {
            s32 a = Fx32(u);
            s32 b = Fx32(u + uw);
            s32 c = Fx32(v);
            s32 d = Fx32(v + vh);

            uv[0].s = a;
            uv[0].t = d;
            uv[1].s = a;
            uv[1].t = c;
            uv[2].s = b;
            uv[2].t = c;
            uv[3].s = b;
            uv[3].t = d;
            break;
        }
    }
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
    *(volatile u32 *) 0x040004C0 = 0x7FFF7FFF;
    *(volatile u32 *) 0x040004C4 = 0x7FFF;
    func_020849f0(data_020fe9bc, file, image, 0, 0, -1);
    *(volatile u32 *) 0x04000500 = 1;
    *(volatile u32 *) 0x04000480 = color;
    for (i = 0; i < 4; i++) {
        SetTexCoord(uv[i].s, uv[i].t);
        SetVertex(vertices[i].x, vertices[i].y, vertices[i].z);
    }
    *(volatile u32 *) 0x04000504 = 0;
}
