/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 pad0[0x20];
    u32 f20_lo : 7;
    u32 f20_b7 : 1;
    u32 f20_hi : 24;
    u8 pad24[0x30 - 0x24];
    u32 f30;
    u8 pad34[0x688 - 0x34];
    u8 *mask;
    u8 useMask;
} MapState;

extern MapState *data_ov000_0204d468;

s32 CheckAreaMapMaskDot(s32 x, s32 y) {
    MapState *m = data_ov000_0204d468;

    if (!(m->f30 & 2)) {
        return 1;
    }
    if (m->f20_b7) {
        return 1;
    }
    if (m->useMask) {
        s32 idx = (x >> 3) + (y << 5);
        if (m->mask[idx] & (1 << (x & 7))) {
            return 0;
        }
    } else {
        u32 off = ((x & 0xF8) << 2) + ((y & 0xF8) << 7);
        off += (u32) (y << 29) >> 27;
        if ((*(u32 *) ((u8 *) 0x06208000 + off) >> ((u32) (x << 29) >> 27)) & 0xF) {
            return 0;
        }
    }
    return 1;
}
