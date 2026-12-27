#include "m2c.h"

s32 func_02097350();
extern u8 data_021046b8[];

static inline void SetWindow0(s32 x1, s32 y1, s32 x2, s32 y2) {
    *(volatile u16 *) 0x04000040 = ((x1 << 8) & 0xFF00) | (x2 & 0xFF);
    *(volatile u16 *) 0x04000044 = ((y1 << 8) & 0xFF00) | (y2 & 0xFF);
}

static inline void SetWindow1(s32 x1, s32 y1, s32 x2, s32 y2) {
    *(volatile u16 *) 0x04000042 = ((x1 << 8) & 0xFF00) | (x2 & 0xFF);
    *(volatile u16 *) 0x04000046 = ((y1 << 8) & 0xFF00) | (y2 & 0xFF);
}

void func_02057acc(void) {
    s32 x1;
    u32 y1;
    u32 x2;
    s32 y2;
    s32 x3;
    s32 y4;
    s32 x4;
    s32 y3;

    if (func_02097350(data_021046b8) != 0) {
        y1 = 0;
        x2 = 0xAF;
        y2 = 0xBF;
        x1 = 0x9F;
    } else {
        x1 = 0x50;
        y1 = 0;
        x2 = 0x60;
        y2 = 0xBF;
    }
    SetWindow0(x1, y1, x2, y2);
    *(volatile u16 *) 0x04000048 = (*(volatile u16 *) 0x04000048 & ~0x3F) | 0x2F;
    if (func_02097350(data_021046b8) != 0) {
        y3 = 0;
        x4 = 0x37;
        y4 = 0xBF;
        x3 = 0x1F;
    } else {
        x3 = 0xC8;
        y3 = 0;
        x4 = 0xE0;
        y4 = 0xBF;
    }
    SetWindow1(x3, y3, x4, y4);
    *(volatile u16 *) 0x04000048 = (*(volatile u16 *) 0x04000048 & ~0x3F00) | 0x2F00;
    *(volatile u16 *) 0x0400004A = (*(volatile u16 *) 0x0400004A & ~0x3F) | 0x3F;
}
