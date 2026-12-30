/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals */
#include "m2c.h"

extern void Wifi_DrawSprite(s32, s32, s32, s32);

void Wifi_DrawSpriteNumberEx(u32 val, s32 base, s32 c, s32 nd, s32 trim, s32 f, u32 off, s32 h, s32 sel) {
    u16 buf[10];
    s32 step;
    u32 pw;
    s32 i;
    u32 q;

    step = (off == 1) ? 10 : 8;
    if (nd > 8) {
        nd = 8;
    }
    pw = 1;
    for (i = 0; i < nd - 1; i++) {
        pw *= 10;
    }
    for (i = 0; i < nd; i++) {
        q      = val / pw;
        buf[i] = q + off;
        val    = val % pw;
        pw     = pw / 10;
    }
    if (trim != 0) {
        for (i = 0; i < nd - 1; i++) {
            if (buf[i] != off) {
                break;
            }
            buf[i] = 0;
        }
    }
    if (h == 0) {
        for (i = 0; i < nd; i++) {
            if (buf[i] != 0) {
                Wifi_DrawSprite(base + i * step, c, buf[i], f);
            }
        }
    } else {
        for (i = 0; i < nd; i++) {
            if (buf[i] != 0) {
                s32 k = (i == sel) ? 0x90 : 0;
                Wifi_DrawSprite(base + i * step, c, k + buf[i], f);
            }
        }
    }
}
