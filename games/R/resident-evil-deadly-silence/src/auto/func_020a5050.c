/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_02013354(u16, u16, u16, u16);

void func_020a5050(u16 x, u16 y, u16 w, u16 h) {
    s32 t;

    if (x > w) {
        t = x - w;
        x = w;
        w = t;
    } else {
        w = w - x;
    }
    if (w <= 3) {
        w += 4;
        x = x > 2 ? x - 2 : 0;
    }
    if (y > h) {
        t = y - h;
        y = h;
        h = t;
    } else {
        h = h - y;
    }
    if (h <= 3) {
        h += 4;
        y = y > 2 ? y - 2 : 0;
    }
    func_02013354(x, y, w, h);
}
