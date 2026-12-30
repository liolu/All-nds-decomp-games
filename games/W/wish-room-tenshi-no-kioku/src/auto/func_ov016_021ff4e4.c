#include "m2c.h"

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

void func_ov016_021ff4e4(s32 arg0) {
    s32 m[16];

    PolygonAttr(0x1F00C0);
    func_02084120(data_020fea78, 6, 2, 0, 0, -1);
    func_020bcb7c(m);
    PushMtx();
    func_020bef0c(m);
    Begin(1);
    TexCoord(0xFF0);
    Color(0x7FFF);
    Vtx((s16) 0xBF56, 0x5601, 0x29);
    TexCoord(0);
    Color(0x7FFF);
    Vtx((s16) 0xBF56, (s16) 0xA9FF, 0x29);
    TexCoord(0x0BF00000);
    Color(0x7FFF);
    Vtx(0x40AA, (s16) 0xA9FF, 0x29);
    TexCoord(0x0BF00FF0);
    Color(0x7FFF);
    Vtx(0x40AA, 0x5601, 0x29);
    End();
    PopMtx(1);
}
