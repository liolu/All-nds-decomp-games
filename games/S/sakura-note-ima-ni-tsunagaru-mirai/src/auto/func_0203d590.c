/* compiler: 2.0/sp2p2 */
#include "m2c.h"
s32 func_0203d4f4();
s32 func_0203d550();
s32 func_0203d590(void *arg0, s32 arg1, u32 arg2, s32 *arg3, s32 *arg4) {
    s32 start;
    s32 j;
    s32 ok;
    s32 last;
    s32 n;
    s32 total;
    total = func_0203d4f4(arg0, arg1);
    *arg3 = -1;
    *arg4 = -1;
    n = arg2 >> 7; if (arg2 & 0x7F) n++;
    last = total - n;
    for (start = 0; start <= last; start++) {
        ok = 1;
        for (j = 0; j < n; j++) {
            if (func_0203d550(arg0, arg1, start + j) != 0) { ok = 0; break; }
        }
        if (ok) { *arg3 = start; *arg4 = n; break; }
    }
    return ok;
}
