#include "m2c.h"

typedef struct {
    s32 v[17];
} Table17;

typedef struct {
    s32 v[33];
} Table33;

typedef struct {
    u16 colors[561];
} Frame;

typedef struct {
    u8 pad_00[0xA];
    u16 count;
    u8 pad_0C[0x14];
    Frame frames[1];
} Animation;

s32 func_020854e4();
s32 func_02098d00();
extern u8 data_02107b98[];
extern const Table17 data_020e4640;
extern const Table17 data_020e4684;
extern const Table33 data_020e46c8;
extern const Table33 data_020e474c;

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

static inline void VtxXY(s16 x, s16 y) {
    *(volatile u32 *) 0x04000494 = ((u32) (u16) x) | ((u32) (u16) y << 16);
}

static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) x) | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

void func_02085b50(void *self, s16 list, s16 id, s32 y0, s32 x0, s32 y1, s32 x1, s32 z, s16 alpha, s32 polygonId, s16 mode,
                   u16 color, u8 *animation, u16 frame) {
    s16 dy     = (y1 - y0) / 16;
    s16 dx     = (x1 - x0) / 32;
    s16 ys[17] = {y0,           y0 + dy,      y0 + dy * 2, y0 + dy * 3,  y0 + dy * 4,  y0 + dy * 5,  y0 + dy * 6,
                  y0 + dy * 7,  y0 + dy * 8,  y0 + dy * 9, y0 + dy * 10, y0 + dy * 11, y0 + dy * 12, y0 + dy * 13,
                  y0 + dy * 14, y0 + dy * 15, y1};
    s16 xs[33] = {x0,           x0 + dx,      x0 + dx * 2,
                  x0 + dx * 3,  x0 + dx * 4,  x0 + dx * 5,
                  x0 + dx * 6,  x0 + dx * 7,  x0 + dx * 8,
                  x0 + dx * 9,  x0 + dx * 10, x0 + dx * 11,
                  x0 + dx * 12, x0 + dx * 13, x0 + dx * 14,
                  x0 + dx * 15, x0 + dx * 16, x0 + dx * 17,
                  x0 + dx * 18, x0 + dx * 19, x0 + dx * 20,
                  x0 + dx * 21, x0 + dx * 22, x0 + dx * 23,
                  x0 + dx * 24, x0 + dx * 25, x0 + dx * 26,
                  x0 + dx * 27, x0 + dx * 28, x0 + dx * 29,
                  x0 + dx * 30, x0 + dx * 31, x1};
    Table17 v0 = data_020e4640;
    Table17 v1 = data_020e4684;
    Table33 u0 = data_020e46c8;
    Table33 u1 = data_020e474c;
    s32 *u;
    s32 *v;
    s32 i;
    s32 j;

    AlphaTest();
    DiffAmb(0x7FFF7FFF);
    SpecEmi(0x7FFF);
    PolygonAttr(0, 0, 3, polygonId, alpha, 0);
    func_020854e4(self, list, id, 0, 0, -1);
    if (func_02098d00(data_02107b98) != 0) {
        u = u1.v;
        v = v1.v;
    } else {
        u = u0.v;
        v = v0.v;
    }
    if (animation != 0) {
        u16 *colors = ((Frame *) (animation + 0x20))[(frame >> 2) % ((Animation *) animation)->count].colors;

        Begin(0);
        Vtx(0x2000, 0x2000, z);
        VtxXY(0x2000, 0x2000);
        VtxXY(0x2000, 0x2000);
        End();
        for (i = 0; i < 16; i++) {
            Begin(3);
            for (j = 0; j < 33; j++) {
                TexCoord(u[j], v[i + 1]);
                Color(colors[i + j * 17 + 1]);
                VtxXY(xs[j], ys[i + 1]);
                TexCoord(u[j], v[i]);
                Color(colors[i + j * 17]);
                VtxXY(xs[j], ys[i]);
            }
            End();
        }
    } else {
        Begin(0);
        Color(color);
        Vtx(0x2000, 0x2000, z);
        VtxXY(0x2000, 0x2000);
        VtxXY(0x2000, 0x2000);
        End();
        for (i = 0; i < 16; i++) {
            Begin(3);
            for (j = 0; j < 33; j++) {
                TexCoord(u[j], v[i + 1]);
                VtxXY(xs[j], ys[i + 1]);
                TexCoord(u[j], v[i]);
                VtxXY(xs[j], ys[i]);
            }
            End();
        }
    }
}
