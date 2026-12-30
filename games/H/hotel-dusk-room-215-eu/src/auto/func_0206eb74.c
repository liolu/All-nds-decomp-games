#include "m2c.h"

s32 func_02098d00();
extern s32 data_02107b98;

static inline void SetWindow(volatile u16 *reg, s32 x1, s32 y1, s32 x2, s32 y2) {
    reg[0] = ((x1 << 8) & 0xFF00) | (x2 & 0xFF);
    reg[2] = ((y1 << 8) & 0xFF00) | (y2 & 0xFF);
}

void func_0206eb74(void *self, s32 screen, s32 window, s32 x1, s32 y1, s32 x2, s32 y2) {
    if (func_02098d00(&data_02107b98) != 0) {
        s32 x = 0x100 - x1;
        s32 y = 0xC0 - y1;
        x1    = 0x100 - x2;
        y1    = 0xC0 - y2;
        x2    = x;
        y2    = y;
    }
    if (screen == 0) {
        if (window == 0) {
            SetWindow((volatile u16 *) 0x04000040, x1, y1, x2, y2);
        } else {
            SetWindow((volatile u16 *) 0x04000042, x1, y1, x2, y2);
        }
    } else {
        if (window == 0) {
            SetWindow((volatile u16 *) 0x04001040, x1, y1, x2, y2);
        } else {
            SetWindow((volatile u16 *) 0x04001042, x1, y1, x2, y2);
        }
    }
}
