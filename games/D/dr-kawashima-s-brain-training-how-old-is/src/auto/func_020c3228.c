/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s16 func_020c32c0(u16);

s32 func_020c3228(s16 *arg0, u16 *arg1, s32 arg2) {
    s16 *out = arg0;
    u16 *in  = arg1;
    s32 n    = 0;

    while (*in != 0 && n < arg2) {
        *out++ = func_020c32c0(*in);
        in++;
        n++;
    }
    if (n < arg2) {
        *out = 0;
    }
    return n;
}
