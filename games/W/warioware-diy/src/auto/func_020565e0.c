#include "m2c.h"

s32 func_02051214();                        /* extern */

s32 func_020565e0(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 8) + 0x400;
    temp_r0 = func_02051214(M2C_FIELD(arg0, s32 *, 0), temp_r4);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0 != M2C_FIELD(arg0, s32 *, 0)) {
        M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    }
    M2C_FIELD(arg0, s32 *, 8) = temp_r4;
    return 1;
}
