/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 m[4][4];
} Mtx44;

typedef struct {
    s16 x;
    s16 y;
    s16 scale;
    s16 texX;
    s16 texY;
    s16 texWidth;
    s16 texHeight;
    s16 width;
    s16 height;
    u16 angle;
    u8 unk_14[4];
    s32 scaleX;
    s32 scaleY;
    s16 centerX;
    s16 centerY;
} Sprite;

extern Mtx44 data_027e016c;
s32 func_01ff8000(s32);
s32 func_01ff8010(s32);
void func_021008f0(Mtx44 *);

static inline s32 ToFx32(s32 v) {
    return (s32) (v > 0 ? 0.5f + (f32) (v << 12) : (f32) (v << 12) - 0.5f);
}

static inline void MatrixMode(s32 mode) {
    *(volatile u32 *) 0x04000440 = mode;
}

static inline void PushMatrix(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMatrix(s32 count) {
    *(volatile u32 *) 0x04000448 = count;
}

static inline void LoadIdentity(void) {
    *(volatile u32 *) 0x04000454 = 0;
}

static inline void Scale(s32 x, s32 y, s32 z) {
    *(volatile u32 *) 0x0400046C = x;
    *(volatile u32 *) 0x0400046C = y;
    *(volatile u32 *) 0x0400046C = z;
}

static inline void TexCoord(s16 s, s16 t) {
    *(volatile u32 *) 0x04000488 = (u16) s | ((u16) t << 16);
}

static inline void Vertex(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u16) x | ((u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u16) z;
}

static inline void Begin(s32 mode) {
    *(volatile u32 *) 0x04000500 = mode;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

/* Draws a sprite as a textured quad, turned and scaled. */
void func_01ffc510(Sprite *sprite) {
    Mtx44 *mtx;
    s32 sin;
    s32 cos;
    s16 width;
    s16 height;
    s16 left;
    s16 top;
    s16 x0;
    s16 x1;
    s16 y0;
    s16 y1;
    s32 s0;
    s32 s1;
    s32 t0;
    s32 t1;

    if (sprite->width < 1 || sprite->height < 1) {
        return;
    }
    PushMatrix();
    MatrixMode(0);
    LoadIdentity();
    MatrixMode(2);
    LoadIdentity();
    mtx          = &data_027e016c;
    mtx->m[3][0] = ToFx32((sprite->x - 0x80) * sprite->scale) >> 7;
    mtx->m[3][3] = ToFx32(sprite->scale);
    if (sprite->y <= 0x60) {
        mtx->m[3][1] = -(ToFx32((sprite->y - 0x60) * sprite->scale) / 0x60);
    } else {
        mtx->m[3][1] = -(sprite->scale << 12) - ToFx32((sprite->y - 0xC0) * sprite->scale) / 0x60;
    }
    cos          = func_01ff8010(sprite->angle);
    mtx->m[0][0] = cos;
    mtx->m[1][1] = cos * 4 / 3;
    sin          = func_01ff8000(sprite->angle);
    mtx->m[0][1] = sin * 4 / 3;
    mtx->m[1][0] = -sin;
    mtx->m[0][2] = 0;
    mtx->m[0][3] = 0;
    mtx->m[1][2] = 0;
    mtx->m[1][3] = 0;
    mtx->m[2][0] = 0;
    mtx->m[2][1] = 0;
    mtx->m[2][3] = 0;
    mtx->m[3][2] = 0;
    mtx->m[2][2] = 0x1000;
    func_021008f0(mtx);
    Scale(sprite->scaleX * sprite->scale, sprite->scaleY * sprite->scale, 0x1000);
    width = sprite->width;
    left  = sprite->centerX + (-width >> 1);
    x0    = ToFx32(left) >> 7;
    left += width;
    x1     = ToFx32(left) >> 7;
    height = sprite->height;
    if (height > 1) {
        height++;
    }
    top = -sprite->centerY + (height >> 1);
    y0  = ToFx32(top) >> 7;
    y0 += data_0213acf8;
    top -= height;
    y1 = ToFx32(top) >> 7;
    y1 += data_0213acf8;
    s0 = ToFx32(sprite->texX);
    s1 = s0 + ToFx32(sprite->texWidth);
    t0 = ToFx32(sprite->texY);
    t1 = t0 + ToFx32(sprite->texHeight);
    Begin(1);
    TexCoord(s0 >> 8, t0 >> 8);
    Vertex(x0, y0, 0);
    TexCoord(s0 >> 8, t1 >> 8);
    Vertex(x0, y1, 0);
    TexCoord(s1 >> 8, t1 >> 8);
    Vertex(x1, y1, 0);
    TexCoord(s1 >> 8, t0 >> 8);
    Vertex(x1, y0, 0);
    End();
    MatrixMode(0);
    PopMatrix(1);
}
