#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    u16 width;
    u16 height;
} Tex;

void func_02083cd0();
void func_020bc890();
void func_020bec20();
void func_020bcd98();
s32 func_02097350();
Tex *func_020842ac();
extern u8 data_021046b8[];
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
static inline void TexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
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

static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) x) | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

static inline f32 ScreenY(f32 y) {
    return 255.0f * y / 191.0f;
}

void func_ov024_021ff5a4(void) {
    s32 m[16];
    f32 y0;
    f32 y1;
    f32 y2;
    f32 y3;
    f32 top;
    f32 left;
    f32 bottom;
    f32 right;
    f32 offset;
    f32 height;
    f32 width;
    Tex *tex;

    AlphaTestOff();
    AlphaBlend();
    DiffAmb(0x7FFF7FFF);
    SpecEmi(0x7FFF7FFFU >> 16);
    top    = -0.75f;
    left   = -1.0f;
    bottom = 0.7421875f;
    right  = 0.9921875f;
    y0     = ScreenY(top);
    y1     = ScreenY(top);
    y2     = ScreenY(bottom);
    y3     = ScreenY(bottom);
    func_02083cd0(data_020fe578, 6, 15, 0, 0, -1);
    func_020bc890(m);
    PushMtx();
    func_020bec20(m);
    offset = 0.0f;
    if (func_02097350(data_021046b8) != 0) {
        offset = -1.0f;
    }
    tex    = func_020842ac(data_020fe578, 6, 15);
    height = (f32) tex->height;
    width  = (f32) tex->width;
    PolygonAttr(0x0F1F00C0);
    Begin(1);
    TexCoord((s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f), 0);
    Color(0x7FFF);
    Vtx(ToFx16(left), ToFx16(y0), 0x3000);
    TexCoord(0, 0);
    Color(0x7FFF);
    Vtx(ToFx16(right), ToFx16(y1), 0x3000);
    TexCoord(0, (s32) (height + offset > 0.0f ? 0.5f + 4096.0f * (height + offset) : 4096.0f * (height + offset) - 0.5f));
    Color(0x7FFF);
    Vtx(ToFx16(right), ToFx16(y2), 0x3000);
    TexCoord((s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f),
             (s32) (height + offset > 0.0f ? 0.5f + 4096.0f * (height + offset) : 4096.0f * (height + offset) - 0.5f));
    Color(0x7FFF);
    Vtx(ToFx16(left), ToFx16(y3), 0x3000);
    End();
    PopMtx(1);
    PolygonAttr(0x100F00C0);
    func_020bc890(m);
    PushMtx();
    func_020bcd98(m, m, 0x20, 0x2B, 0);
    func_020bec20(m);
    Begin(1);
    TexCoord((s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f), 0);
    Color(0x7FFF);
    Vtx(ToFx16(left), ToFx16(y0), 0x3000);
    TexCoord(0, 0);
    Color(0x7FFF);
    Vtx(ToFx16(right), ToFx16(y1), 0x3000);
    TexCoord(0, (s32) (height + offset > 0.0f ? 0.5f + 4096.0f * (height + offset) : 4096.0f * (height + offset) - 0.5f));
    Color(0x7FFF);
    Vtx(ToFx16(right), ToFx16(y2), 0x3000);
    TexCoord((s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f),
             (s32) (height + offset > 0.0f ? 0.5f + 4096.0f * (height + offset) : 4096.0f * (height + offset) - 0.5f));
    Color(0x7FFF);
    Vtx(ToFx16(left), ToFx16(y3), 0x3000);
    End();
    PopMtx(1);
}
