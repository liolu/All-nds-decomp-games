/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214b520;

s32 func_02066b9c(void *arg0) {
    s32 var_r1;

    if (((u32) (M2C_FIELD(&data_0214b520, s32 *, 0x60) << 0x12) >> 0x1F) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = var_r1;
    return 1;
}
