/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a9184(s32 a, s32 b, s32 c, s32 d, ...) {
    s32 e;
    s32 res;

    c   = (((s32) (a + ((u32) (a >> 4) >> 27))) >> 5) - c;
    res = 0;
    if (!(d & 0x20)) {
        return res;
    }
    e = (&a)[4];
    if (c < e) {
        res = (e - c) * 12;
    }
    return res;
}
