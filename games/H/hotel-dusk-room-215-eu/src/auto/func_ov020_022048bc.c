#include "m2c.h"

s32 func_02098d00();
extern u8 data_02107b98[];

static inline void Win0(s32 x1, s32 y1, s32 x2, s32 y2) {
    *(volatile u16 *) 0x04000040 = ((x1 << 8) & 0xFF00) | (x2 & 0xFF);
    *(volatile u16 *) 0x04000044 = ((y1 << 8) & 0xFF00) | (y2 & 0xFF);
}
static inline void Win1(s32 x1, s32 y1, s32 x2, s32 y2) {
    *(volatile u16 *) 0x04000042 = ((x1 << 8) & 0xFF00) | (x2 & 0xFF);
    *(volatile u16 *) 0x04000046 = ((y1 << 8) & 0xFF00) | (y2 & 0xFF);
}
static inline void SubWin0(s32 x1, s32 y1, s32 x2, s32 y2) {
    *(volatile u16 *) 0x04001040 = ((x1 << 8) & 0xFF00) | (x2 & 0xFF);
    *(volatile u16 *) 0x04001044 = ((y1 << 8) & 0xFF00) | (y2 & 0xFF);
}
static inline void SubWin1(s32 x1, s32 y1, s32 x2, s32 y2) {
    *(volatile u16 *) 0x04001042 = ((x1 << 8) & 0xFF00) | (x2 & 0xFF);
    *(volatile u16 *) 0x04001046 = ((y1 << 8) & 0xFF00) | (y2 & 0xFF);
}

void func_ov020_022048bc(s32 arg0, s32 sub, s32 win, s32 x1, s32 y1, s32 x2, s32 y2) {
    if (func_02098d00(data_02107b98) != 0) {
        s32 nx = 0x100 - x1;
        s32 ny = 0xC0 - y1;
        x1     = 0x100 - x2;
        y1     = 0xC0 - y2;
        x2     = nx;
        y2     = ny;
    }
    if (x1 < 0) {
        x1 = 0;
    }
    if (x2 < 0) {
        x2 = 0;
    }
    if (x1 > 0x100) {
        x1 = 0x100;
    }
    if (x2 > 0x100) {
        x2 = 0x100;
    }
    if (y1 < 0) {
        y1 = 0;
    }
    if (y2 < 0) {
        y2 = 0;
    }
    if (y1 > 0xC0) {
        y1 = 0xC0;
    }
    if (y2 > 0xC0) {
        y2 = 0xC0;
    }
    if (sub == 0) {
        if (win == 0) {
            Win0(x1, y1, x2, y2);
        } else {
            Win1(x1, y1, x2, y2);
        }
    } else {
        if (win == 0) {
            SubWin0(x1, y1, x2, y2);
        } else {
            SubWin1(x1, y1, x2, y2);
        }
    }
}
