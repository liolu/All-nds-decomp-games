#include "m2c.h"

typedef struct {
    u8 pad_000[0x46C];
    f32 x;
    f32 y;
    u8 pad_474[0x52];
    s16 fade;
} Obj;

void func_02084120();
void func_020bcb7c();
void func_020bef0c();
extern u8 data_020fea78[];

static inline void PolygonAttr(u32 v) {
    *(volatile u32 *) 0x040004A4 = v;
}
static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}
static inline void PopMtx(s32 n) {
    *(volatile u32 *) 0x04000448 = n;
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
static inline void TexCoord(u32 v) {
    *(volatile u32 *) 0x04000488 = v;
}
static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) x) | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

static inline s16 ToFx16(f32 v) {
    return v > 0.0f ? (s16) (s32) (0.5f + 4096.0f * v) : (s16) (s32) (4096.0f * v - 0.5f);
}

void func_ov023_021ffe9c(Obj *self) {
    s32 m[16];
    f32 dx;
    f32 dy;
    f32 top;
    f32 bottom;
    f32 left;
    f32 right;
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
    f32 x2;
    f32 y2;
    f32 x3;
    f32 y3;

    PolygonAttr(((0x1F - self->fade) << 16) | 0xC0);
    dy     = 0.5f * (self->x - 27.0f) / 64.0f;
    dx     = 0.5f * (self->y - 124.0f) / 64.0f;
    top    = -0.5546875f;
    bottom = 0.4453125f;
    left   = -0.0390625f;
    right  = 0.4609375f;
    x0     = left + dx;
    y0     = 255.0f * (top + dy) / 191.0f;
    x1     = right + dx;
    y1     = 255.0f * (top + dy) / 191.0f;
    x2     = right + dx;
    y2     = 255.0f * (bottom + dy) / 191.0f;
    x3     = left + dx;
    y3     = 255.0f * (bottom + dy) / 191.0f;
    func_02084120(data_020fea78, 6, 0, 0, 0, -1);
    func_020bcb7c(m);
    PushMtx();
    func_020bef0c(m);
    Begin(1);
    TexCoord(0);
    Color(0x7FFF);
    Vtx(ToFx16(x0), ToFx16(y0), 0x1800);
    TexCoord(0x04000000);
    Color(0x7FFF);
    Vtx(ToFx16(x1), ToFx16(y1), 0x1800);
    TexCoord(0x04000800);
    Color(0x7FFF);
    Vtx(ToFx16(x2), ToFx16(y2), 0x1800);
    TexCoord(0x800);
    Color(0x7FFF);
    Vtx(ToFx16(x3), ToFx16(y3), 0x1800);
    End();
    PopMtx(1);
}
