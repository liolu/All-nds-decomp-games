#include "m2c.h"

s32 func_0209582c();
s32 func_02095674();

s32 func_020957c8(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0 && func_0209582c(arg0) == 0) {
        return 0;
    }
    if ((u32) arg1 >= (u32) func_02095674(arg0)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x68) + ((s32 *) M2C_FIELD(arg0, s32 *, 0x5C))[arg1];
}
