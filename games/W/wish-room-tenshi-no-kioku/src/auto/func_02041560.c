#include "m2c.h"

typedef struct {
    u8 unk_000[0x3E2];
    s16 width;
} Obj;

s32 func_02097358();
extern s32 data_02104738[];

static inline void SetWindow(s32 x1, s32 y1, s32 x2, s32 y2) {
    *(volatile u16 *) 0x04000042 = ((x1 << 8) & 0xFF00) | (x2 & 0xFF);
    *(volatile u16 *) 0x04000046 = ((y1 << 8) & 0xFF00) | (y2 & 0xFF);
}

static inline void Show(void) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0xE000) | 0x4000;
}

static inline void SetInside(void) {
    *(volatile u16 *) 0x04000048 = (*(volatile u16 *) 0x04000048 & ~0x3F00) | 0x3F00;
}

static inline void SetOutside(void) {
    *(volatile u16 *) 0x0400004A = (*(volatile u16 *) 0x0400004A & ~0x3F) | 0x2F;
}

void func_02041560(Obj *self) {
    s32 width;

    if (func_02097358(data_02104738)) {
        width = self->width;
        Show();
        SetWindow(0x80 - width, 0, 0x80 + width, 0xC0);
        SetInside();
        SetOutside();
        return;
    } else {
        width = self->width;
        Show();
        SetWindow(0x80 - width, 0, 0x80 + width, 0xC0);
        SetInside();
        SetOutside();
    }
}
