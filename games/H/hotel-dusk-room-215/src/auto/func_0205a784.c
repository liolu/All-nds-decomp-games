#include "m2c.h"

typedef struct Vec2 {
    s32 s;
    s32 t;
} Vec2;

typedef struct Point {
    s16 x;
    s16 y;
    s16 z;
} Point;

s32 func_02097350();
extern u8 data_021046b8[];

static inline void SetupDisplay(void) {
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
}

static inline void SetDiffuseAmbient(u32 diffuse, u32 ambient) {
    *(volatile u32 *) 0x040004C0 = diffuse | (ambient << 16);
}

static inline void SetSpecularEmission(u32 specular, u32 emission) {
    *(volatile u32 *) 0x040004C4 = specular | (emission << 16);
}

static inline void SetPolygonAttr(s32 light, int mode, u32 cull, u32 id, int alpha, u32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

static inline void SetTexture(u32 param, u32 addr) {
    *(volatile u32 *) 0x040004A8 = param | (addr >> 3);
}

static inline void SetPalette(u32 addr) {
    *(volatile u32 *) 0x040004AC = addr;
}

static inline void Begin(u32 type) {
    *(volatile u32 *) 0x04000500 = type;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

static inline void SetColor(u32 color) {
    *(volatile u32 *) 0x04000480 = color;
}

static inline void TexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
}

static inline void Vertex(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u32) (u16) x | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

typedef struct Voices {
    u8 pad_0[0x208];
    struct {
        u32 image;
        s32 unk_4;
        s32 unk_8;
        u32 palette;
        u8 pad_10[0x14];
    } textures[2];
} Voices;

s32 func_020bcfd0();

static inline s32 GetTop(int top) {
    if (func_02097350(data_021046b8) != 0) {
        return top;
    }
    return top + 0x20;
}
void func_0205a784(Voices *self, s16 side, s32 z, s32 alpha, u32 id, u16 color) {
    int length;
    s16 left;
    Point points[4];
    s16 height;
    s16 top;
    s32 width;
    int i;
    Vec2 coords[4];
    s32 right;
    if (alpha == 0) {
        return;
    }
    top         = (s16) func_020bcfd0(-0x58000, 0x60000);
    left        = (s16) func_020bcfd0(0x2C000, 0x80000);
    height      = func_020bcfd0(0x40000, 0x60000);
    right       = left + (s16) func_020bcfd0(0x10000, 0x80000);
    points[0].x = right;
    points[0].y = GetTop(top);
    points[0].z = z;
    points[1].x = left;
    points[1].y = GetTop(top);
    points[1].z = z;
    points[2].x = left;
    points[2].y = top + height;
    points[2].z = z;
    points[3].x = right;
    points[3].y = top + height;
    points[3].z = z;
    width       = (s32) ((func_02097350(data_021046b8) != 0 ? 0xF : 0x10) > 0
                             ? (f32) ((func_02097350(data_021046b8) != 0 ? 0xF : 0x10) << 12) + 0.5f
                             : (f32) ((func_02097350(data_021046b8) != 0 ? 0xF : 0x10) << 12) - 0.5f);
    length      = (s32) ((func_02097350(data_021046b8) != 0 ? 0x3F : 0x40) > 0
                             ? (f32) ((func_02097350(data_021046b8) != 0 ? 0x3F : 0x40) << 12) + 0.5f
                             : (f32) ((func_02097350(data_021046b8) != 0 ? 0x3F : 0x40) << 12) - 0.5f);

    coords[0].s = 0;
    coords[0].t = 0;
    coords[1].s = width;
    coords[1].t = 0;
    coords[2].s = width;
    coords[2].t = length;
    coords[3].s = 0;
    coords[3].t = length;
    SetupDisplay();
    SetDiffuseAmbient(0x7FFF, 0x7FFF);
    SetSpecularEmission(0x7FFF, 0);
    SetPolygonAttr(0, 0, 3, id, alpha, 0);
    SetTexture(0x71900000, self->textures[side].image);
    SetPalette(self->textures[side].palette >> 4);
    Begin(1);
    for (i = 0; i < 4; i++) {
        TexCoord(coords[i].s, coords[i].t);
        SetColor(color);
        Vertex(points[i].x, points[i].y, points[i].z);
    }
    End();
}
