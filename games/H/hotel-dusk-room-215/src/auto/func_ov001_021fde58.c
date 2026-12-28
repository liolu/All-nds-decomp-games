#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 x;
    s32 y;
} Vec2;

typedef struct {
    s32 m[16];
} Matrix;

typedef struct {
    u8 pad_0[0xC];
} Scene;

s32 func_02083cd0(void *, s32, s32, s32, s32, s32);
void *func_020842ac(void *, s32, s32);
s32 func_02097350(void *);
void func_020bc890(Matrix *);
void func_020bc948(Matrix *, Matrix *, Matrix *);
void func_020bec20(Matrix *);
extern u8 data_020fe578[];
extern u8 data_021046b8[];

static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

static inline void TexCoord(s16 s, s16 t) {
    *(volatile u32 *) 0x04000488 = (u16) s | ((u16) t << 16);
}

static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u16) x | ((u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u16) z;
}

void func_ov001_021fde58(Scene *self, s16 texture, s16 palette, f32 y, f32 x, f32 height, f32 width, Matrix *mtx, s32 alpha,
                         s32 id, f32 z) {
    f32 top;
    f32 left;
    f32 bottom;
    f32 right;
    Vec3 verts[4];
    Vec2 uv[4];
    Matrix view;
    f32 offset;
    int i;

    PolygonAttr(0, 0, 3, id, alpha, 0);
    top        = (y - 96.0f) / 96.0f;
    left       = (x - 128.0f) / 128.0f;
    bottom     = (y + height - 96.0f) / 96.0f;
    right      = (x + width - 128.0f) / 128.0f;
    verts[0].x = (s32) (right > 0.0f ? right * 4096.0f + 0.5f : right * 4096.0f - 0.5f);
    verts[0].y = (s32) (top > 0.0f ? top * 4096.0f + 0.5f : top * 4096.0f - 0.5f);
    verts[0].z = (s32) (z > 0.0f ? z * 4096.0f + 0.5f : z * 4096.0f - 0.5f);
    verts[1].x = (s32) (right > 0.0f ? right * 4096.0f + 0.5f : right * 4096.0f - 0.5f);
    verts[1].y = (s32) (bottom > 0.0f ? bottom * 4096.0f + 0.5f : bottom * 4096.0f - 0.5f);
    verts[1].z = (s32) (z > 0.0f ? z * 4096.0f + 0.5f : z * 4096.0f - 0.5f);
    verts[2].x = (s32) (left > 0.0f ? left * 4096.0f + 0.5f : left * 4096.0f - 0.5f);
    verts[2].y = (s32) (bottom > 0.0f ? bottom * 4096.0f + 0.5f : bottom * 4096.0f - 0.5f);
    verts[2].z = (s32) (z > 0.0f ? z * 4096.0f + 0.5f : z * 4096.0f - 0.5f);
    verts[3].x = (s32) (left > 0.0f ? left * 4096.0f + 0.5f : left * 4096.0f - 0.5f);
    verts[3].y = (s32) (top > 0.0f ? top * 4096.0f + 0.5f : top * 4096.0f - 0.5f);
    verts[3].z = (s32) (z > 0.0f ? z * 4096.0f + 0.5f : z * 4096.0f - 0.5f);
    func_020842ac(data_020fe578, texture, palette);
    offset = 0.0f;
    if (func_02097350(data_021046b8) != 0) {
        offset = -1.0f;
    }
    uv[0].x =
        (s32) ((256.0f - x - width) > 0.0f ? (256.0f - x - width) * 4096.0f + 0.5f : (256.0f - x - width) * 4096.0f - 0.5f);
    uv[0].y = (s32) (y > 0.0f ? y * 4096.0f + 0.5f : y * 4096.0f - 0.5f);
    uv[1].x =
        (s32) ((256.0f - x - width) > 0.0f ? (256.0f - x - width) * 4096.0f + 0.5f : (256.0f - x - width) * 4096.0f - 0.5f);
    uv[1].y = (s32) ((offset + (y + height)) > 0.0f ? (offset + (y + height)) * 4096.0f + 0.5f
                                                    : (offset + (y + height)) * 4096.0f - 0.5f);
    uv[2].x = (s32) ((256.0f - x) > 0.0f ? (256.0f - x) * 4096.0f + 0.5f : (256.0f - x) * 4096.0f - 0.5f);
    uv[2].y = (s32) ((offset + (y + height)) > 0.0f ? (offset + (y + height)) * 4096.0f + 0.5f
                                                    : (offset + (y + height)) * 4096.0f - 0.5f);
    uv[3].x = (s32) ((256.0f - x) > 0.0f ? (256.0f - x) * 4096.0f + 0.5f : (256.0f - x) * 4096.0f - 0.5f);
    uv[3].y = (s32) (y > 0.0f ? y * 4096.0f + 0.5f : y * 4096.0f - 0.5f);
    func_020bc890(&view);
    func_020bc948(&view, mtx, &view);
    *(volatile u32 *) 0x04000444 = 0;
    func_020bec20(&view);
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
    func_02083cd0(data_020fe578, texture, palette, 0, 0, -1);
    *(volatile u32 *) 0x04000500 = 1;
    for (i = 0; i < 4; i++) {
        TexCoord(uv[i].x >> 8, uv[i].y >> 8);
        *(volatile u32 *) 0x04000480 = 0x7FFF;
        Vtx(verts[i].x, verts[i].y, verts[i].z);
    }
    *(volatile u32 *) 0x04000504 = 0;
    *(volatile u32 *) 0x04000448 = 1;
}
