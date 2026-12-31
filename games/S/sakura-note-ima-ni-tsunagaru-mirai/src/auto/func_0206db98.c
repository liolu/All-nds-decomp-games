/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0206db98(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 r = 0;
    s32 ip = arg1 >> 0xC;
    s32 r3 = arg3 >> 0xC;

    if (ip > r3 && ip < r3 + arg4) {
        r |= 4;
    }
    if (r3 > ip && r3 < ip + arg2) {
        r |= 8;
    }
    if (ip == r3) {
        r |= 4;
    }
    return r;
}
