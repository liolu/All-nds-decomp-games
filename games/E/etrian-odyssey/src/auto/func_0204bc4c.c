#include "m2c.h"

s32 func_0204ad7c(M2C_UNK);                         /* extern */
extern M2C_UNK data_020f07a4;

s32 func_0204bc4c(void) {
    s32 temp_r0;

    temp_r0                               = func_0204ad7c(1);
    M2C_FIELD(&data_020f07a4, s32 *, 0xC) = temp_r0;
    if (temp_r0 != 0) {
        return 1;
    }
    return 0;
}
