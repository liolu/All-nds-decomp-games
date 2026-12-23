/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214ff20;

s32 func_02068ac8(void *arg0) {
    s32 var_r1;

    if (((s32) (M2C_FIELD(&data_0214ff20, s32 *, 0x54) << 0x1E) >> 0x1F) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = var_r1;
    return 1;
}
