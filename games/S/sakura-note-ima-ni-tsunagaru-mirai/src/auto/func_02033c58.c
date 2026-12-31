/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02033068(s32 a, s32 b, u16 *c, s32 d);
void func_0200b87c(u16 *a, s32 b, s32 c);
void func_0200b8d0(u16 *a, s32 b, s32 c);

void func_02033c58(s32 arg0, u16 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 tens = arg0 / 10;
    s32 two = tens != 0;

    if (arg5 != 0) {
        s32 x;
        s32 size;
        s32 tile;
        u16 *dst;

        if (arg0 % 10 == 0) {
            if (!two) {
                x = arg3 * 2;
                tile = 0xF;
            } else {
                x = arg3 * 2 + 0x4000;
                tile = 0x11;
            }
        } else {
            if (two) x = arg3 * 2 + 0x4000; else x = arg3 * 2;
            tile = tens ? 0x21 : 0x1F;
        }
        dst = arg1 + arg2;
        size = arg4 * 2;
        func_02033068(tile, x, dst, size);
        if (two) {
            func_02033068(tile, x + 0x2000, dst, size);
        }
    } else if (arg0 == 0) {
        func_0200b87c(arg1 + arg2, arg3 * 2, arg4 * 2);
    } else {
        func_0200b8d0(arg1 + arg2, arg3 * 2, arg4 * 2);
    }
}
