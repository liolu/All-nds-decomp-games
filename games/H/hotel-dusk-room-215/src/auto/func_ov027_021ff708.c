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
static inline void TexCoord(u32 v) {
    *(volatile u32 *) 0x04000488 = v;
}
static inline void Color(u32 v) {
    *(volatile u32 *) 0x04000480 = v;
}
static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) x) | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

static inline s16 ToFx16(f32 v) {
    return v > 0.0f ? (s16) (s32) (0.5f + 4096.0f * v) : (s16) (s32) (4096.0f * v - 0.5f);
}

void func_ov027_021ff708(void) {
    s32 m[16];
    f32 top    = -0.75f;
    f32 left   = -1.0f;
    f32 bottom = 0.75f;
    f32 right  = 1.0f;

    PolygonAttr(0x1F00C0);
    top    = 255.0f * top / 191.0f;
    bottom = 255.0f * bottom / 191.0f;
    func_02083cd0(data_020fe578, 6, 5, 0, 0, -1);
    func_020bc890(m);
    PushMtx();
    func_020bec20(m);
    Begin(1);
    Color(0x7FFF);
    TexCoord(0x1000);
    Vtx(ToFx16(left), ToFx16(top), 0x2000);
    TexCoord(0);
    Vtx(ToFx16(right), ToFx16(top), 0x2000);
    TexCoord(0x0C000000);
    Vtx(ToFx16(right), ToFx16(bottom), 0x2000);
    TexCoord(0x0C001000);
    Vtx(ToFx16(left), ToFx16(bottom), 0x2000);
    End();
    PopMtx(1);
}
