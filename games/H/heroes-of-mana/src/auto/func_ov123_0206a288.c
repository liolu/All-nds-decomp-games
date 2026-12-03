/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 *chr;
    u32 f4;
    u32 f8;
    u8 bpp;
    u8 padd[3];
    s32 width;
} TileCanvas;

void func_ov123_0206aacc(u8 *p, s32 x, s32 y, s32 w, s32 h, u32 color, s32 bpp);

void func_ov123_0206a288(TileCanvas *cv, u32 color, s32 x0, s32 y0, s32 w, s32 h) {
    s32 y;
    s32 x1;
    s32 y1;
    s32 ye;
    u8 *row;
    s32 xs;
    s32 bpp;
    s32 tile;
    s32 stride;
    s32 x;
    s32 xe;
    u8 *p;
    s32 dx;
    s32 dy;
    s32 cw;
    s32 ch;

    bpp = cv->bpp;
    x1  = x0 + w;
    y1  = y0 + h;
    if (bpp == 4) {
        color |= color << 4;
        color |= color << 8;
        color |= color << 16;
    } else {
        color |= color << 8;
        color |= color << 16;
    }
    y      = y0 & ~7;
    xs     = x0 & ~7;
    tile   = (bpp << 6) / 8;
    xe     = (x1 + 7) & ~7;
    ye     = (y1 + 7) & ~7;
    row    = cv->chr + tile * ((y / 8) * cv->width + xs / 8);
    stride = cv->width * tile;
    for (; y < ye; y += 8) {
        p = row;
        if (y < y0) {
            dy = y0 - y;
        } else {
            dy = 0;
        }
        cw = y1 - y;
        if (cw > 8) {
            cw = 8;
        }
        ch = cw - dy;
        for (x = xs; x < xe; x += 8) {
            if (x < x0) {
                dx = x0 - x;
            } else {
                dx = 0;
            }
            cw = x1 - x;
            if (cw > 8) {
                cw = 8;
            }
            func_ov123_0206aacc(p, dx, dy, cw - dx, ch, color, bpp);
            p += tile;
        }
        row += stride;
    }
}
