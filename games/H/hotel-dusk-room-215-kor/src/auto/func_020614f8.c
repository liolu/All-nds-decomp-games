#include "m2c.h"

s32 func_02098c64();
extern u8 data_02104afc[];

static inline void SetWindow0(u32 x1, u32 y1, u32 x2, u32 y2) {
    *(volatile u16 *) 0x04000040 = (u16) (((x1 << 8) & 0xFF00) | (x2 & 0xFF));
    *(volatile u16 *) 0x04000044 = (u16) (((y1 << 8) & 0xFF00) | (y2 & 0xFF));
}

static inline void SetWindow1(s32 x1, s32 y1, s32 x2, s32 y2) {
    *(volatile u16 *) 0x04000042 = (s16) (((x1 << 8) & 0xFF00) | (x2 & 0xFF));
    *(volatile u16 *) 0x04000046 = (s16) (((y1 << 8) & 0xFF00) | (y2 & 0xFF));
}

void func_020614f8(void) {
    s32 x3;
    s32 y2;
    s32 x2;
    s32 x4;
    s32 x1;
    s32 y1;

    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0xE000) | 0x6000;
    if (func_02098c64(data_02104afc) != 0) {
        x1 = 0xD8;
        x2 = 0xe7;
        y1 = 0;
        y2 = 0xB0;
        x3 = 0x18;
        x4 = 0x28;
    } else {
        x1 = 0xD8;
        x2 = 0xE8;
        y1 = 0x10;
        y2 = 0xC0;
        x3 = 0x19;
        x4 = 0x28;
    }
    SetWindow0(x1, y1, x2, y2);
    *(volatile u16 *) 0x04000048 = (*(volatile u16 *) 0x04000048 & ~0x3F) | 0x21;
    SetWindow1(x3, y1, x4, y2);
    *(volatile u16 *) 0x04000048 = (*(volatile u16 *) 0x04000048 & ~0x3F00) | 0x2100;
    *(volatile u16 *) 0x0400004A = (*(volatile u16 *) 0x0400004A & ~0x3F) | 0x31;
}
