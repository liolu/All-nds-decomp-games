#include "m2c.h"

static inline void SetWin0(volatile u16 *reg, s32 mask, s32 effect) {
    u32 value = (*reg & ~0x3F) | mask;
    if (effect) {
        value |= 0x20;
    }
    *reg = value;
}

static inline void SetWin1(volatile u16 *reg, s32 mask, s32 effect) {
    u32 value = (*reg & ~0x3F00) | (mask << 8);
    if (effect) {
        value |= 0x2000;
    }
    *reg = value;
}

void func_0206d858(void *self, s32 screen, s32 window, s32 mask, s32 effect) {
    if (screen == 0) {
        if (window == 0) {
            SetWin0((volatile u16 *) 0x04000048, mask, effect);
        } else {
            SetWin1((volatile u16 *) 0x04000048, mask, effect);
        }
    } else {
        if (window == 0) {
            SetWin0((volatile u16 *) 0x04001048, mask, effect);
        } else {
            SetWin1((volatile u16 *) 0x04001048, mask, effect);
        }
    }
}
