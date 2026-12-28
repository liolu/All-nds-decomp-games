#include "m2c.h"

typedef struct {
    s16 x, y, z;
} Vertex;
typedef struct {
    s32 x, y;
} Uv;

s32 func_020bcfd0(s32, s32);
s32 func_02097350(void *);
extern u8 data_021046b8[];

static inline s32 IntToFx32(s32 v) {
    return (s32) (v > 0 ? (f32) (v << 12) + 0.5f : (f32) (v << 12) - 0.5f);
}

static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

static inline void TexCoord(s32 x, s32 y) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (x >> 8) | ((u32) (u16) (s16) (y >> 8) << 16);
}

static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) x) | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

void func_02042870(void *self, s32 x, s32 y, s32 width, s32 height, s32 u, s32 v, s32 texWidth, s32 texHeight, s32 depth,
                   s16 alpha, s32 id, u16 color) {
    Vertex pos[4];
    Uv uv[4];
    s16 left;
    s16 top;
    s16 w;
    s16 h;
    s32 v0;
    s32 v1;
    s32 u0;
    s32 u1;
    s32 i;

    if (alpha < 1) {
        alpha = 1;
    }
    left     = func_020bcfd0(IntToFx32(x) - 0x60000, 0x60000);
    top      = func_020bcfd0(IntToFx32(y) - 0x80000, 0x80000);
    w        = func_020bcfd0(IntToFx32(width), 0x60000);
    h        = func_020bcfd0(IntToFx32(height), 0x80000);
    pos[0].x = top + h;
    pos[0].y = left;
    pos[0].z = depth;
    pos[1].x = top;
    pos[1].y = left;
    pos[1].z = depth;
    pos[2].x = top;
    pos[2].y = left + w;
    pos[2].z = depth;
    pos[3].x = top + h;
    pos[3].y = left + w;
    pos[3].z = depth;
    if (func_02097350(data_021046b8) != 0) {
        v0 = IntToFx32(0x100 - (v + texHeight));
        v1 = IntToFx32(0xFF - v);
        u0 = IntToFx32(u);
        u1 = IntToFx32(u + texWidth - 1);
    } else {
        v0 = IntToFx32(0x100 - (v + texHeight));
        v1 = IntToFx32(0x100 - v);
        u0 = IntToFx32(u);
        u1 = IntToFx32(u + texWidth);
    }
    uv[0].x                      = v0;
    uv[0].y                      = u0;
    uv[1].x                      = v1;
    uv[1].y                      = u0;
    uv[2].x                      = v1;
    uv[2].y                      = u1;
    uv[3].x                      = v0;
    uv[3].y                      = u1;
    *(volatile u32 *) 0x040004C0 = 0x7FFF;
    *(volatile u32 *) 0x040004C4 = 0x4210;
    PolygonAttr(0, 0, 3, id, alpha, 0);
    *(volatile u32 *) 0x04000500 = 1;
    *(volatile u32 *) 0x04000480 = color;
    for (i = 0; i < 4; i++) {
        TexCoord(uv[i].x, uv[i].y);
        Vtx(pos[i].x, pos[i].y, pos[i].z);
    }
    *(volatile u32 *) 0x04000504 = 0;
}
