/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020354f8(s32, s32, s32);

s32 func_02035530(s32 arg0, s32 arg1, u32 size, s32 *outStart, s32 *outCount) {
    s32 i;
    s32 j;
    s32 ok;
    s32 last;
    s32 n;

    n = size >> 7;
    if ((size & 0x7F) != 0) {
        n++;
    }
    *outCount = *outStart = -1;
    last = 0x100 - n;
    for (i = 0; i <= last; i++) {
        ok = 1;
        for (j = 0; j < n; j++) {
            if (func_020354f8(arg0, arg1, i + j) != 0) {
                ok = 0;
                break;
            }
        }
        if (ok != 0) {
            *outStart = i;
            *outCount = n;
            break;
        }
    }
    return ok;
}
