#include "m2c.h"

static inline void SetVisibleWindowMain(s32 window) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0xE000) | (window << 13);
}

static inline void SetVisibleWindowSub(s32 window) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0xE000) | (window << 13);
}

void func_02025aa4(void *self, s32 screen, s32 on) {
    switch (screen) {
        case 0:
            if (on != 0) {
                SetVisibleWindowMain(3);
            } else {
                SetVisibleWindowMain(0);
            }
            break;
        case 1:
            if (on != 0) {
                SetVisibleWindowSub(3);
            } else {
                SetVisibleWindowSub(0);
            }
            break;
    }
}
