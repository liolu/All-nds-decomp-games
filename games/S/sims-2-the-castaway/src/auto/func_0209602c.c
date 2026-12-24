#include "m2c.h"

s32 func_02094cec(void *, M2C_UNK);                 /* extern */

s32 func_0209602c(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r1 != 0) {
        return temp_r1;
    }
    temp_r0                      = func_02094cec(arg0, 3);
    M2C_FIELD(arg0, s32 *, 0x40) = temp_r0;
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) | 2);
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) | 1);
    return M2C_FIELD(arg0, s32 *, 0x40);
}
