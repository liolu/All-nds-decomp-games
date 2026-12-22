#include "m2c.h"

u8 func_0200cb18(void *arg0, void *arg1, s32 arg2) {
    u8 var_r0;

    if ((M2C_FIELD(arg0, u8 *, 0) & arg2) != (M2C_FIELD(arg1, u8 *, 0) & arg2)) {
        return 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 1) != M2C_FIELD(arg1, u8 *, 1)) {
        return 0U;
    }
    if (M2C_FIELD(arg0, u16 *, 2) != M2C_FIELD(arg1, u16 *, 2)) {
        return 0U;
    }
    if (M2C_FIELD(arg0, s16 *, 4) == M2C_FIELD(arg1, s16 *, 4)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
