#include "m2c.h"

s32 func_02019f0c(void *arg0) {
    s32 temp_r2;

    temp_r2                       = M2C_FIELD(arg0, s32 *, 0x164);
    M2C_FIELD(arg0, s32 *, 0x164) = 0x94;
    return temp_r2;
}
