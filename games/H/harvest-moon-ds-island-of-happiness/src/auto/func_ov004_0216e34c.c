#include "m2c.h"

extern M2C_UNK data_ov004_0216f404;

s32 func_ov004_0216e34c(s8 arg0) {
    if (M2C_FIELD(&data_ov004_0216f404, u8 *, 2) != 4) {
        return 0;
    }
    M2C_FIELD(&data_ov004_0216f404, s8 *, 3) = arg0;
    M2C_FIELD(&data_ov004_0216f404, u8 *, 2) = 1U;
    return 1;
}
