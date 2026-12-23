/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 func_020264e4(void *arg0) {
    s8 *temp_r2;

    temp_r2                   = M2C_FIELD(arg0, s8 **, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - 1);
    M2C_FIELD(arg0, s8 **, 4) = (s8 *) (M2C_FIELD(arg0, s8 **, 4) + 1);
    return *temp_r2;
}
