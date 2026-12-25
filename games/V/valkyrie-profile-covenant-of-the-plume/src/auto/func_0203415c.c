/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02034120(s32 arg0, s32 arg1);

s32 func_0203415c(s8 *arg0, s8 *arg1, s8 *arg2) {
    s32 i = 0;
    s32 j = 0;
    s32 r;
    s8 c;
    s8 d;

    if (arg1 != NULL && arg1[0] != 0) {
        if (arg0[0] == '/') {
            i++;
        }
        if (arg1[0] == '/') {
            j++;
        }
        for (;;) {
            r = func_02034120(arg0[i], arg1[j]);
            if (r != 0) {
                if (r <= 0) {
                    return r;
                }
                if (arg1[j] != 0) {
                    return r;
                }
                break;
            }
            i++;
            j++;
        }
        r = func_02034120(arg0[i], '/');
        if (r != 0) {
            return r;
        }
        i++;
    }
    j = 0;
    for (;;) {
        c = arg0[i];
        d = arg2[j];
        r = func_02034120(c, d);
        if (r != 0) {
            return r;
        }
        if (c == 0 && d == 0) {
            break;
        }
        i++;
        j++;
    }
    return 0;
}
