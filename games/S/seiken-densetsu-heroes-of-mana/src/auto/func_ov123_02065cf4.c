/* compiler: 1.2/sp3 */
#include "m2c.h"
void func_ov123_02065c90(u16 *, s32, s32, s32, s32, s32);
void func_ov123_02065cf4(u16 *dst, s32 w, s32 h, s32 x, s32 y, s32 stride, s32 tile, u32 pal) {
    s32 xe;
    s32 ye;
    s32 xx;
    u16 *row;
    u32 p;

    if (stride <= 0x20) {
        func_ov123_02065c90(dst + (stride * y + x), w, h, stride, tile, pal);
    } else {
        ye = y + h;
        xe = x + w;
        p  = pal << 28 >> 16;
        for (; y < ye; y++) {
            row = dst + ((y < 0x20 ? y : y + 0x20) << 5);
            for (xx = x; xx < xe; xx++) {
                row[xx < 0x20 ? xx : xx + 0x3e0] = p | tile;
                tile++;
            }
        }
    }
}