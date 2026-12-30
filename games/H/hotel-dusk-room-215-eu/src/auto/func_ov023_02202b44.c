#include "m2c.h"

void func_020854e4();
void func_020be934();
void func_020c0cc4();
extern u8 data_02101a58[];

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

void func_ov023_02202b44(void) {
    s32 m[16];
    f32 y0;
    f32 y1;
    f32 y2;
    f32 y3;
    f32 top    = -0.5546875f;
    f32 left   = -1.0f;
    f32 bottom = -0.0546875f;
    f32 right  = 1.0f;

    PolygonAttr(0x1F00C0);
    y0 = 255.0f * top / 191.0f;
    y1 = 255.0f * top / 191.0f;
    y2 = 255.0f * bottom / 191.0f;
    y3 = 255.0f * bottom / 191.0f;
    func_020854e4(data_02101a58, 6, 1, 0, 0, -1);
    func_020be934(m);
    PushMtx();
    func_020c0cc4(m);
    Begin(1);
    TexCoord(0);
    Color(0x7FFF);
    Vtx(ToFx16(left), ToFx16(y0), 0x1000);
    TexCoord(0x10000000);
    Color(0x7FFF);
    Vtx(ToFx16(right), ToFx16(y1), 0x1000);
    TexCoord(0x10000400);
    Color(0x7FFF);
    Vtx(ToFx16(right), ToFx16(y2), 0x1000);
    TexCoord(0x400);
    Color(0x7FFF);
    Vtx(ToFx16(left), ToFx16(y3), 0x1000);
    End();
    PopMtx(1);
}
