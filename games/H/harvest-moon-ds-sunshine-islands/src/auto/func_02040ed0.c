#include "m2c.h"

s32 func_0203366c();                        /* extern */
extern s32 data_020f57c0;

s32 func_02040ed0(void *arg0) {
    s32 temp_r4;

    temp_r4 = data_020f57c0;
    if ((func_0203366c(temp_r4, 1) != 0) && (M2C_FIELD(arg0, s8 *, 4) == func_0203366c(temp_r4, 0x24C)) &&
        (M2C_FIELD(arg0, s8 *, 5) == func_0203366c(temp_r4, 0x24D))) {
        return 1;
    }
    return 0;
}
