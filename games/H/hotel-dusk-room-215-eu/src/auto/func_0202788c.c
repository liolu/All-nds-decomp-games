#include "m2c.h"

typedef struct {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
} Rect;

s32 func_020098f0(void *, Rect *);
extern u8 data_02100d3a[];

s32 func_0202788c(void *self, s32 slot) {
    Rect r;

    switch (slot) {
        case 0:
            r.left   = 0x4;
            r.top    = 0x4;
            r.right  = 0x1C;
            r.bottom = 0x24;
            break;
        case 1:
            r.left   = 0x4;
            r.top    = 0x50;
            r.right  = 0x1C;
            r.bottom = 0x70;
            break;
        case 2:
            r.left   = 0x4;
            r.top    = 0x9C;
            r.right  = 0x1C;
            r.bottom = 0xBC;
            break;
        case 3:
            r.left   = 0xE4;
            r.top    = 0x4;
            r.right  = 0xFC;
            r.bottom = 0x24;
            break;
        case 4:
            r.left   = 0xE4;
            r.top    = 0x50;
            r.right  = 0xFC;
            r.bottom = 0x70;
            break;
        case 5:
            r.left   = 0xE4;
            r.top    = 0x9C;
            r.right  = 0xFC;
            r.bottom = 0xBC;
            break;
        default:
            return 0;
    }
    return func_020098f0(data_02100d3a, &r);
}
