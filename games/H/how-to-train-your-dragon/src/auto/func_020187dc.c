/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020187dc(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x1C);
    return temp_r2 + (M2C_FIELD((temp_r2 + (0x14 * arg1)), s32 *, 4) - 0x1C);
}
