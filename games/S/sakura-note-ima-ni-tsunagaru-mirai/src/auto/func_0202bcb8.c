/* compiler: 2.0/sp2p2 -O0,p */
#include "m2c.h"

typedef struct {
    s32 x1;
    s32 y1;
    s32 x2;
    s32 y2;
} Window;

extern Window data_021b1b4c;

static inline void SetWindow(s32 x1, s32 y1, s32 x2, s32 y2) {
    *(volatile u16 *) 0x04000040 = (u16) (((x1 << 8) & 0xFF00) | (x2 & 0xFF));
    *(volatile u16 *) 0x04000044 = (u16) (((y1 << 8) & 0xFF00) | (y2 & 0xFF));
}

void func_0202bcb8(void) {
    if (*(volatile u16 *) 0x04000004 & 4) {
        if (data_021b1b4c.y1 < 7) {
            SetWindow(data_021b1b4c.x1, data_021b1b4c.y1, data_021b1b4c.x2, data_021b1b4c.y2);
        }
    }
}
