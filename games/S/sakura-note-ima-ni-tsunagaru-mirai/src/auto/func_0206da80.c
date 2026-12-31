/* compiler: 2.0/sp2p2 */
#include "m2c.h"

static inline s32 Abs(s32 x) { if (x < 0) return -x; return x; }

u16 func_0206da80(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = arg2;
    s32 d = arg1 - arg2;
    s32 c = Abs(arg3);
    if (Abs(d) >= c) {
        r = arg1 + arg3;
    }
    return r;
}
