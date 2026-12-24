#include "m2c.h"

M2C_UNK _Z15CleanCacheRangePKvj();                    /* extern */
s32 func_02061ac8();                                /* extern */
s32 func_02061af0();      /* extern */
s32 func_02061d14(); /* extern */

s32 func_0206216c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_02061ac8();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_02061d14(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_02061af0(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    _Z15CleanCacheRangePKvj(temp_r0, temp_r0_2);
    return temp_r0;
}
