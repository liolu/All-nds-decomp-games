#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Vec16;

typedef struct {
    s32 u;
    s32 v;
} Coord;

typedef struct {
    u8 pad_00[0x10];
    u16 texWidth;
    u16 texHeight;
    u16 width;
    u16 height;
} Image;

Image *func_02085ac0();
s32 func_020854e4();
s32 func_02098d00();
s32 func_020bf074();
extern u8 data_02107b98[];

static inline void AlphaTest(void) {
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
}

static inline void DiffAmb(u32 v) {
    *(volatile u32 *) 0x040004C0 = v;
}

static inline void SpecEmi(u32 v) {
    *(volatile u32 *) 0x040004C4 = v;
}

static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

static inline void Begin(u32 v) {
    *(volatile u32 *) 0x04000500 = v;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

static inline void Color(u32 v) {
    *(volatile u32 *) 0x04000480 = v;
}

static inline void TexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
}

static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) x) | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

void func_02086568(void *self, s16 list, s16 id, s32 y, s32 x, s32 h, s32 w, s32 u, s32 v, s32 texW, s32 texH, s32 z,
                   s16 alpha, s32 polygonId, u16 color, s16 whole, s16 palette) {
    Vec16 vertex[4];
    Coord coord[4];
    Image *image;
    s16 top;
    s16 left;
    s16 height;
    s16 width;
    s32 u0;
    s32 u1;
    s32 v0;
    s32 v1;
    s32 i;

    image = func_02085ac0(self, list, id);
    if (image == 0) {
        return;
    }
    top         = func_020bf074((s32) ((y) > 0 ? (y) * 4096 + 0.5f : (y) * 4096 - 0.5f) - 0x60000, 0x60000);
    left        = func_020bf074((s32) ((x) > 0 ? (x) * 4096 + 0.5f : (x) * 4096 - 0.5f) - 0x80000, 0x80000);
    height      = func_020bf074((s32) ((h) > 0 ? (h) * 4096 + 0.5f : (h) * 4096 - 0.5f), 0x60000);
    width       = func_020bf074((s32) ((w) > 0 ? (w) * 4096 + 0.5f : (w) * 4096 - 0.5f), 0x80000);
    vertex[0].x = left + width;
    vertex[0].y = top;
    vertex[0].z = z;
    vertex[1].x = left;
    vertex[1].y = top;
    vertex[1].z = z;
    vertex[2].x = left;
    vertex[2].y = top + height;
    vertex[2].z = z;
    vertex[3].x = left + width;
    vertex[3].y = top + height;
    vertex[3].z = z;
    if (func_02098d00(data_02107b98) != 0) {
        u0 = (s32) ((image->texWidth - (v + texH)) > 0 ? (image->texWidth - (v + texH)) * 4096 + 0.5f
                                                       : (image->texWidth - (v + texH)) * 4096 - 0.5f);
        u1 = (s32) ((image->texWidth - v - 1) > 0 ? (image->texWidth - v - 1) * 4096 + 0.5f
                                                  : (image->texWidth - v - 1) * 4096 - 0.5f);
        v0 = (s32) ((u) > 0 ? (u) * 4096 + 0.5f : (u) * 4096 - 0.5f);
        v1 = (s32) ((u + texW - 1) > 0 ? (u + texW - 1) * 4096 + 0.5f : (u + texW - 1) * 4096 - 0.5f);
    } else {
        u0 = (s32) ((image->texWidth - (v + texH)) > 0 ? (image->texWidth - (v + texH)) * 4096 + 0.5f
                                                       : (image->texWidth - (v + texH)) * 4096 - 0.5f);
        u1 = (s32) ((image->texWidth - v) > 0 ? (image->texWidth - v) * 4096 + 0.5f : (image->texWidth - v) * 4096 - 0.5f);
        v0 = (s32) ((u) > 0 ? (u) * 4096 + 0.5f : (u) * 4096 - 0.5f);
        v1 = (s32) ((u + texW) > 0 ? (u + texW) * 4096 + 0.5f : (u + texW) * 4096 - 0.5f);
    }
    if (whole == 0) {
        coord[0].u = u0;
        coord[0].v = v0;
        coord[1].u = u1;
        coord[1].v = v0;
        coord[2].u = u1;
        coord[2].v = v1;
        coord[3].u = u0;
        coord[3].v = v1;
    } else {
        coord[0].u = 0;
        coord[0].v = (image->height << 12) - 0.0078125047f;
        coord[1].u = 0;
        coord[1].v = 0;
        coord[2].u = (image->width << 12) - 0.0078125047f;
        coord[2].v = 0;
        coord[3].u = (image->width << 12) - 0.0078125047f;
        coord[3].v = (image->height << 12) - 0.0078125047f;
    }
    AlphaTest();
    DiffAmb(0x7FFF7FFF);
    SpecEmi(0x7FFF);
    PolygonAttr(0, 0, 3, polygonId, alpha, 0);
    func_020854e4(self, list, id, 0, 0, palette);
    Begin(1);
    Color(color);
    for (i = 0; i < 4; i++) {
        TexCoord(coord[i].u, coord[i].v);
        Vtx(vertex[i].x, vertex[i].y, vertex[i].z);
    }
    End();
}
