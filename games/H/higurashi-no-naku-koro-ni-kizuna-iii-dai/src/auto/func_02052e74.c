#include "m2c.h"

s32 func_02011dd8();

s32 func_02052e74(s8 *arg0, u32 arg1, s8 *arg2) {
    u32 i;
    u32 n;
    s8 c;

    n = func_02011dd8(arg2) + 1;
    if (n > arg1) {
        return 0;
    }
    i = 0;
    while (i < n) {
        c = arg2[i];
        if (c == 0x5C) {
            arg0[i] = 0x2F;
        } else {
            arg0[i] = c;
        }
        i++;
    }
    return (s32) arg0;
}
