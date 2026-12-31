/* compiler: 2.0/sp1p5 */
#include "m2c.h"

u8 *func_02034ad0();
void func_020366fc();

void func_02036478(void *o, s32 arg1, s32 color, s32 ch, s32 px, s32 py, s32 ox, s32 oy) {
    s32 v;
    s32 x0;
    s32 y0;
    s32 i;
    s32 alt;
    s32 j;
    u8 c;
    u8 *p;
    s32 odd;
    u8 *base;

    base = func_02034ad0(o, 1);
    alt = 0;
    x0 = ox + px;
    y0 = oy + py;
    switch (color) {
    case -4:
        alt = 1;
        break;
    case -5:
        alt = 6;
        break;
    case -6:
        alt = 3;
        break;
    case -7:
        alt = 5;
        break;
    case -8:
        alt = 4;
        break;
    case -9:
        alt = 2;
        break;
    case -34:
        alt = 7;
        break;
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            p = base + (((ch % 16) << 6) + ((ch / 16) << 11)) + (u32) (i * 4) + j / 2;
            odd = j % 2;
            v = *p;
            if (odd == 0) {
                v &= 0xF;
            } else {
                v = (v >> 4) & 0xF;
            }
            if (v == 1) {
                v = alt;
            }
            func_020366fc(o, arg1, v, x0 + j, y0 + i, 0x20, 0x10, 4);
            c = p[0x20];
            v = (odd ? c >> 4 : c) & 0xF;
            if (v == 1) {
                v = alt;
            }
            func_020366fc(o, arg1, v, x0 + j + 8, y0 + i, 0x20, 0x10, 4);
            c = p[0x400];
            v = (odd ? c >> 4 : c) & 0xF;
            if (v == 1) {
                v = alt;
            }
            func_020366fc(o, arg1, v, x0 + j, y0 + i + 8, 0x20, 0x10, 4);
            c = p[0x420];
            v = (odd ? c >> 4 : c) & 0xF;
            if (v == 1) {
                v = alt;
            }
            func_020366fc(o, arg1, v, x0 + j + 8, y0 + i + 8, 0x20, 0x10, 4);
        }
    }
}
