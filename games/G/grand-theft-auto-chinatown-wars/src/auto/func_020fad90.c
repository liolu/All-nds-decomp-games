/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fa728();
s32 func_020fad90(s32 arg0, s32 arg1, void *arg2) {
    s32 sp0[18];

    if (func_020fa728(arg0, arg1, (s32) sp0) == 0) {
        return 0;
    }
    if (M2C_FIELD(sp0, s32 *, 68) == M2C_FIELD(arg2, s32 *, 0x44)) {
        return 1;
    }
    return 0;
}
