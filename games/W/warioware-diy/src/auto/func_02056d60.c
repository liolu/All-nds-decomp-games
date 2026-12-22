#include "m2c.h"

s32 func_02051214();                        /* extern */

s32 func_02056d60(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg1 <= 0) {
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 8) + arg1;
    temp_r0 = func_02051214(M2C_FIELD(arg0, s32 *, 4), temp_r4);
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    M2C_FIELD(arg0, s32 *, 8) = temp_r4;
    return 1;
}
