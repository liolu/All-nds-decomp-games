/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_02025bc4(void *arg0) {
    u8 *temp_r2;

    temp_r2                   = M2C_FIELD(arg0, u8 **, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - 1);
    M2C_FIELD(arg0, u8 **, 4) = (u8 *) (M2C_FIELD(arg0, u8 **, 4) + 1);
    return *temp_r2;
}
