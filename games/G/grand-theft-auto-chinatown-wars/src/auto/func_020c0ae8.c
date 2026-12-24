/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov000_0221b9d8;
extern M2C_UNK data_ov000_0221b9dc;
extern M2C_UNK data_ov000_0221b9e0;

void func_020c0ae8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r2;

    temp_r2                   = arg2 << 5;
    M2C_FIELD(arg0, s32 *, 0) = (s32) * (s32 *) ((s8 *) &data_ov000_0221b9d8 + temp_r2);
    M2C_FIELD(arg0, s32 *, 4) = (s32) * (s32 *) ((s8 *) &data_ov000_0221b9dc + temp_r2);
    M2C_FIELD(arg0, s32 *, 8) = (s32) * (s32 *) ((s8 *) &data_ov000_0221b9e0 + temp_r2);
}
