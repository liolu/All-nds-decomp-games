#include "m2c.h"

typedef struct {
    u8 unk_000[0x20C];
    s16 kind;
} Menu;

s32 func_02098c64();
extern s32 data_02104afc[];

static inline s32 IsWide(Menu *self) {
    s32 wide = 0;

    if (self->kind != 2 && self->kind != 1) {
        wide = 1;
    }
    return wide;
}

static inline void SetWindow0(s32 x1, s32 y1, s32 x2, s32 y2) {
    *(volatile u16 *) 0x04000040 = ((x1 << 8) & 0xFF00) | (x2 & 0xFF);
    *(volatile u16 *) 0x04000044 = ((y1 << 8) & 0xFF00) | (y2 & 0xFF);
}

static inline void SetWindow1(s32 x1, s32 y1, s32 x2, s32 y2) {
    *(volatile u16 *) 0x04000042 = ((x1 << 8) & 0xFF00) | (x2 & 0xFF);
    *(volatile u16 *) 0x04000046 = ((y1 << 8) & 0xFF00) | (y2 & 0xFF);
}

void func_0204ba24(Menu *self) {
    s32 x1;
    s32 y1;
    s32 x2;
    s32 y2;

    if (func_02098c64(data_02104afc)) {
        x2 = IsWide(self) ? 0xD8 : 0xFF;
        y2 = self->kind != 2 ? 0xA6 : 0xA8;
        x1 = 0x38;
        y1 = 0x16;
    } else {
        x1 = IsWide(self) ? 0x27 : 0;
        y1 = 0x19;
        x2 = 0xC7;
        y2 = self->kind != 2 ? 0xA9 : 0xAB;
    }
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0xE000) | 0x6000;
    SetWindow0(x1, y1, x2, y2);
    *(volatile u16 *) 0x04000048 = (*(volatile u16 *) 0x04000048 & ~0x3F) | 0x3F;
    if (func_02098c64(data_02104afc)) {
        x2 = 0xFF;
        x1 = self->kind != 2 ? 0xE3 : 0xFE;
        y2 = 0xBF;
        y1 = 0;
    } else {
        x1 = 0;
        y2 = 0xBF;
        y1 = 0;
        x2 = self->kind != 2 ? 0x1C : 1;
    }
    SetWindow1(x1, y1, x2, y2);
    *(volatile u16 *) 0x04000048 = (*(volatile u16 *) 0x04000048 & ~0x3F00) | 0x3F00;
    *(volatile u16 *) 0x0400004A = (*(volatile u16 *) 0x0400004A & ~0x3F) | 0x2F;
}
