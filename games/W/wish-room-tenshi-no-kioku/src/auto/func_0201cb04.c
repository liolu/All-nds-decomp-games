#include "m2c.h"

extern M2C_UNK data_020ebb10;

s32 func_0201cb04(void *arg0) {
    s32 temp_r2;

    temp_r2                       = M2C_FIELD(arg0, s32 *, 0x644);
    M2C_FIELD(arg0, s32 *, 0x644) = (s32) M2C_FIELD(&data_020ebb10, s32 *, 4);
    return temp_r2;
}
