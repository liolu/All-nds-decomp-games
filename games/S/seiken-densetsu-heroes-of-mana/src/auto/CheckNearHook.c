/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u16 x : 7;
    u16 y : 7;
    u16 mode : 2;
} HookPos;

typedef struct H {
    u8 pad0[8];
    u32 pad8 : 29;
    u32 on : 1;
    u32 r8 : 2;
    u8 pad_c[0x60 - 0xC];
    s8 x;
    s8 y;
    u8 pad62[0xA8 - 0x62];
    HookPos hook;
} H;

s32 CheckNearHook(H *h) {
    s32 r;
    s32 d;

    if (h->on == 0) {
        r = 0;
    } else if (h->hook.mode != 1) {
        r = 0;
    } else {
        d = h->x - h->hook.x;
        if (d < 0) {
            d = -d;
        }
        if (d > 1) {
            goto zero;
        }
        d = h->y - h->hook.y;
        if (d < 0) {
            d = -d;
        }
        if (d > 1) {
        zero:
            r = 0;
        } else {
            r = 1;
        }
    }
    return r;
}
