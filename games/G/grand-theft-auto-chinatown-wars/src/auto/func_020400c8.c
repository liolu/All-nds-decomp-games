/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020400c8(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r1 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r1 - 1);
    temp_r2                   = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r2 + 0x1C);
    return temp_r2;
}
