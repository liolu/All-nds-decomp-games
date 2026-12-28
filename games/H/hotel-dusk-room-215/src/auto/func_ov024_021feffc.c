#include "m2c.h"

void func_02083cd0();
void func_020bc890();
void func_020bec20();
extern u8 data_020fe578[];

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
static inline void AlphaTestOff(void) {
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
}
static inline void AlphaBlend(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
}
static inline void DiffAmb(u32 v) {
    *(volatile u32 *) 0x040004C0 = v;
}
static inline void SpecEmi(u32 v) {
    *(volatile u32 *) 0x040004C4 = v;
}
static inline s16 ToFx16(f32 v) {
    return v > 0.0f ? (s16) (s32) (0.5f + 4096.0f * v) : (s16) (s32) (4096.0f * v - 0.5f);
}

static inline void Vtx(f32 x, f32 y, f32 z) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) ToFx16(x)) | ((u32) (u16) ToFx16(y) << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) ToFx16(z);
}

static inline f32 ScreenY(f32 y) {
    return 255.0f * y / 191.0f;
}

void func_ov024_021feffc(void) {
    s32 m[16];
    f32 y0;
    f32 y1;
    f32 y2;
    f32 y3;
    f32 top    = -0.75f;
    f32 left   = 0.1875f;
    f32 bottom = 0.75f;
    f32 right  = 0.6875f;
    f32 z;

    AlphaTestOff();
    AlphaBlend();
    DiffAmb(0x7FFF7FFF);
    SpecEmi(0x7FFF7FFFU >> 16);
    PolygonAttr(0x0E1F00C0);
    y0 = ScreenY(top);
    y1 = ScreenY(top);
    y2 = ScreenY(bottom);
    y3 = ScreenY(bottom);
    func_02083cd0(data_020fe578, 6, 14, 0, 0, -1);
    func_020bc890(m);
    PushMtx();
    func_020bec20(m);
    Begin(1);
    TexCoord(0x400);
    Color(0x7FFF);
    z = 0.9f;
    Vtx(left, y0, z);
    TexCoord(0);
    Color(0x7FFF);
    Vtx(right, y1, z);
    TexCoord(0x0C000000);
    Color(0x7FFF);
    Vtx(right, y2, z);
    TexCoord(0x0C000400);
    Color(0x7FFF);
    Vtx(left, y3, z);
    End();
    PopMtx(1);
}
