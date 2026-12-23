/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202bc7c(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == -1) {
        return -1;
    }
    M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0x48) = arg1;
    return arg2;
}
