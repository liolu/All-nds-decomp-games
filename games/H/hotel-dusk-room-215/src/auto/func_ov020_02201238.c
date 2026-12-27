#include "m2c.h"

static inline void SetIn(s32 mask, s32 effect) {
    u32 v = (*(volatile u16 *) 0x04000048 & ~0x3F) | mask;
    if (effect) {
        v |= 0x20;
    }
    *(volatile u16 *) 0x04000048 = (u16) v;
}
static inline void SetIn1(s32 mask, s32 effect) {
    u32 v = (*(volatile u16 *) 0x04000048 & ~0x3F00) | (mask << 8);
    if (effect) {
        v |= 0x2000;
    }
    *(volatile u16 *) 0x04000048 = (u16) v;
}
static inline void SetSubIn(s32 mask, s32 effect) {
    u32 v = (*(volatile u16 *) 0x04001048 & ~0x3F) | mask;
    if (effect) {
        v |= 0x20;
    }
    *(volatile u16 *) 0x04001048 = (u16) v;
}
static inline void SetSubIn1(s32 mask, s32 effect) {
    u32 v = (*(volatile u16 *) 0x04001048 & ~0x3F00) | (mask << 8);
    if (effect) {
        v |= 0x2000;
    }
    *(volatile u16 *) 0x04001048 = (u16) v;
}

void func_ov020_02201238(s32 arg0, s32 sub, s32 win, s32 mask, s32 effect) {
    if (sub == 0) {
        if (win == 0) {
            SetIn(mask, effect);
        } else {
            SetIn1(mask, effect);
        }
    } else {
        if (win == 0) {
            SetSubIn(mask, effect);
        } else {
            SetSubIn1(mask, effect);
        }
    }
}
