#include "m2c.h"

s32 func_02093e9c();
s32 func_02093ce4();

s32 func_02093df4(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0 && func_02093e9c(arg0) == 0) {
        return 0;
    }
    if ((u32) arg1 >= (u32) func_02093ce4(arg0)) {
        return 0;
    }
    return ((s32 *) M2C_FIELD(arg0, s32 *, 0x60))[arg1];
}
