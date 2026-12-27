#include "m2c.h"
void func_020a1068(u16 *map, u16 pos, u8 w, u8 h, u8 pal) {
    u16 stride;
    s32 t;
    u8 y;
    u8 x;
    u16 pv = pal << 12;
    stride = 0x20 - w;
    for (y = h; y != 0; t += stride, pos += stride, y--) {
        for (x = w; x != 0; x--) {
            if (h == y) {
                if (x == w) {
                    t = 0x14D;
                } else if (x == 1) {
                    t = 0x14F;
                } else {
                    t = 0x14E;
                }
            } else if (y == 1) {
                if (x == w) {
                    t = 0x151;
                } else {
                    t = 0x152;
                    if (x == 1) {
                        t++;
                    }
                }
            } else if (x == w) {
                t = 0x150;
            } else if (x == 1) {
                t = 0x154;
            } else {
                t = 0x14C;
            }
            map[pos] = t + pv;
            pos++;
        }
    }
}
