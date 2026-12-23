/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214e220;

s32 func_02067380(void *arg0) {
    s32 var_r1;

    if (((u32) (M2C_FIELD(&data_0214e220, s32 *, 0x78) << 0x1F) >> 0x1F) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = var_r1;
    return 1;
}
