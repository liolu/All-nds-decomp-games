#include "m2c.h"

static inline void SetWindow0Main(s32 x1, s32 y1, s32 x2, s32 y2) {
    *(volatile u16 *) 0x04000040 = ((x1 << 8) & 0xFF00) | (x2 & 0xFF);
    *(volatile u16 *) 0x04000044 = ((y1 << 8) & 0xFF00) | (y2 & 0xFF);
}

static inline void SetWindow1Main(s32 x1, s32 y1, s32 x2, s32 y2) {
    *(volatile u16 *) 0x04000042 = ((x1 << 8) & 0xFF00) | (x2 & 0xFF);
    *(volatile u16 *) 0x04000046 = ((y1 << 8) & 0xFF00) | (y2 & 0xFF);
}

static inline void SetWindow0Sub(s32 x1, s32 y1, s32 x2, s32 y2) {
    *(volatile u16 *) 0x04001040 = ((x1 << 8) & 0xFF00) | (x2 & 0xFF);
    *(volatile u16 *) 0x04001044 = ((y1 << 8) & 0xFF00) | (y2 & 0xFF);
}

static inline void SetWindow1Sub(s32 x1, s32 y1, s32 x2, s32 y2) {
    *(volatile u16 *) 0x04001042 = ((x1 << 8) & 0xFF00) | (x2 & 0xFF);
    *(volatile u16 *) 0x04001046 = ((y1 << 8) & 0xFF00) | (y2 & 0xFF);
}

void func_020268c8(void *, s32, s16, s16, s16, s32 *, s32 *, s32 *, s32 *);

void func_02026408(void *self, s32 screen, s32 window, s32 arg3, s16 arg4, s16 arg5, s16 arg6) {
    s32 x1;
    s32 y1;
    s32 x2;
    s32 y2;

    func_020268c8(self, arg3, arg4, arg5, arg6, &x1, &y1, &x2, &y2);
    switch (screen) {
        case 0:
            if (window == 0) {
                SetWindow0Main(x1, y1, x2, y2);
            } else {
                SetWindow1Main(x1, y1, x2, y2);
            }
            break;
        case 1:
            if (window == 0) {
                SetWindow0Sub(x1, y1, x2, y2);
            } else {
                SetWindow1Sub(x1, y1, x2, y2);
            }
            break;
    }
}
