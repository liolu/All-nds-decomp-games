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

void func_0208619c(void *self, s32 list, s32 id, s32 y0, s32 x0, s32 y1, s32 x1, s32 z, s16 alpha, s32 polygonId, s16 mode,
                   u16 color, u8 decal) {
    Vec16 vertex[4];
    Image *image;
    s32 i;

    image = func_02085ac0(self, list, id);
    if (image == 0) {
        return;
    }
    vertex[0].x = x1;
    vertex[0].y = y0;
    vertex[0].z = z;
    vertex[1].x = x0;
    vertex[1].y = y0;
    vertex[1].z = z;
    vertex[2].x = x0;
    vertex[2].y = y1;
    vertex[2].z = z;
    vertex[3].x = x1;
    vertex[3].y = y1;
    vertex[3].z = z;
    if (func_02098d00(data_02107b98) != 0 && x0 == 0) {
        vertex[0].x = vertex[0].x - 0.0078125047f;
        vertex[0].y += 0.0078125047f;
        vertex[1].x = vertex[1].x - 0.0078125047f;
        vertex[1].y += 0.0078125047f;
        vertex[2].x = vertex[2].x - 0.0078125047f;
        vertex[2].y += 0.0078125047f;
        vertex[3].x = vertex[3].x - 0.0078125047f;
        vertex[3].y += 0.0078125047f;
    }
    {
        Coord coord[4] = {{0, 0}, {0, 0}, {0, 0}, {0, 0}};

        coord[1].u = image->width << 12;
        coord[2].u = image->width << 12;
        coord[2].v = image->height << 12;
        coord[3].v = image->height << 12;
        if (func_02098d00(data_02107b98) != 0) {
            coord[2].v -= 0x1000;
            coord[3].v -= 0x1000;
        }
        if (mode == 3) {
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
        SpecEmi(0x7FFFFFFF);
        if (decal != 0) {
            PolygonAttr(0, 0, 3, polygonId, alpha, 0x4000);
        } else {
            PolygonAttr(0, 0, 3, polygonId, alpha, 0);
        }
        func_020854e4(self, list, id, 0, 0, -1);
        Begin(1);
        Color(color);
        for (i = 0; i < 4; i++) {
            TexCoord(coord[i].u, coord[i].v);
            Vtx(vertex[i].x, vertex[i].y, vertex[i].z);
        }
        End();
    }
}
