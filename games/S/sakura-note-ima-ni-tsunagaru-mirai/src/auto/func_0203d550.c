/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0203d4a4();

s32 func_0203d550(s32 arg0, s32 arg1, u32 arg2) {
    s32 idx;
    s32 bit;
    u8 *row;
    s32 r;
    s32 b;

    idx = (s32) arg2 / 8;
    bit = (s32) arg2 % 8;
    row = (u8 *) func_0203d4a4(arg0, arg1);
    if (row != 0) {
        b = row[idx];
        r = 1;
        if (!(b & (1 << bit))) {
            r = 0;
        }
        return r;
    }
    return 1;
}
