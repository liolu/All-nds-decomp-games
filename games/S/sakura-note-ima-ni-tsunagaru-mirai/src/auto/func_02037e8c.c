/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x1E4];
    s32 pitch;
    u8 pad1E8[4];
    s32 w;
    s32 h;
} Obj;

void func_02037e8c(Obj *o, u8 *buf, s32 color, s32 x, s32 y) {
    s32 ry;
    s32 row;
    s32 idx;
    s32 base;
    u8 cur;
    s32 rx;
    s32 h;
    s32 w;

    if (x < 0 || x > 0xFF || color == 0) {
        return;
    }
    w = o->w;
    h = o->h;
    base = x / w;
    row = y / h;
    base = base + row * o->pitch;
    base *= (w * h) / 2;
    rx = x % w;
    ry = y % h;
    idx = base + (((w / 8) * (ry / 8) + rx / 8) << 5);
    idx += ((x % 8) + (y % 8) * 8) / 2;
    if (x % 2 != 0) {
        buf[idx] &= 0xF;
        buf[idx] |= (color << 4) & 0xF0;
    } else {
        buf[idx] &= 0xF0;
        buf[idx] |= color & 0xF;
    }
}
