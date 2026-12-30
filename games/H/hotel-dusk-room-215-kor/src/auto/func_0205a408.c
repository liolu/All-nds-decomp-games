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

static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

static inline void SetPolygonAttr(u32 attr) {
    *(volatile u32 *) 0x040004A4 = attr;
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

typedef struct StageItem {
    char name[0x22];
    s16 flag;
    u8 pad_24[4];
} StageItem;

typedef struct Character {
    u8 pad_0[8];
    u8 *pixels;
    s32 unk_C;
    u16 *palette;
} Character;

typedef struct Transfer {
    s32 unk_0;
    void *owner;
    void *src;
    u32 dst;
    s32 size;
    s32 type;
} Transfer;

typedef struct Upload {
    s32 unk_0;
    void *owner;
    void *src;
    u32 dst;
    s32 size;
    void *palette;
    u32 paletteDst;
    s32 paletteSize;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
} Upload;

typedef struct Stage {
    u8 pad_0[8];
    u8 *overlay;
    u8 *frames[16];
    s32 variable;
    u8 pad_50[0x10];
    StageItem *items;
    u8 pad_64[0x14];
    s16 unk_78;
    u8 pad_7A[0xE];
    s16 redraw;
    s16 step;
    u8 pad_8C[0xC];
    s16 state;
    s16 index;
    u32 textureAddr;
    u32 overlayAddr;
    u32 paletteAddr;
    s16 ready;
    s16 allocated;
    u8 pad_AC[2];
    s16 current;
    u8 pad_B0[0x114];
    void *files[16];
    Character characters[16];
    s32 count;
    u16 *buffer;
    Transfer transfer;
    Upload upload;
    u8 pad_390[0x198];
    f32 alpha;
    s16 phase;
    u8 row;
    u8 pad_52F;
    u16 *dst;
    u8 *src;
    u8 *mask;
    u16 *palette;
    s32 unk_540;
    u16 colors[16];
    s32 frame;
} Stage;

typedef struct Points {
    Point p[4];
} Points;

typedef struct Coords {
    Vec2 c[4];
} Coords;

extern Points data_020e21cc;
extern Coords data_020e21e4;

void func_0205a408(Stage *self) {
    s32 alpha = (s32) (31.0f * self->alpha + 0.5f);
    Points points;
    Coords coords;
    s32 i;
    s32 j;

    if (alpha <= 0) {
        return;
    }
    if (alpha >= 0x1F) {
        alpha = 0x1F;
    }
    points = data_020e21cc;
    coords = data_020e21e4;
    SetupDisplay();
    alpha = alpha | (alpha << 5) | (alpha << 10);
    SetDiffuseAmbient(0x7FFF, 0x7FFF);
    SetSpecularEmission(0x7FFF, 0);
    SetPolygonAttr(0x1F00C0);
    SetTexture(0x5ED00000, self->textureAddr);
    Begin(1);
    SetColor((u16) alpha);
    for (i = 0; i < 4; i++) {
        TexCoord(coords.c[i].s, coords.c[i].t);
        Vertex(points.p[i].x, points.p[i].y, points.p[i].z);
    }
    End();
    if (self->frame < 0 || self->variable != -1) {
        if (self->frame < 0) {
            return;
        }
        if (self->frame == 1) {
            return;
        }
    }
    SetPolygonAttr(0xF40C0);
    SetTexture(0x6AD00000, self->overlayAddr);
    SetPalette(self->paletteAddr >> 3);
    Begin(1);
    SetColor((u16) alpha);
    for (j = 0; j < 4; j++) {
        TexCoord(coords.c[j].s, coords.c[j].t);
        Vertex(points.p[j].x, points.p[j].y, points.p[j].z);
    }
    End();
}
