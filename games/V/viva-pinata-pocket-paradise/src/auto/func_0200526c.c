/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b9898;

s32 func_0200526c(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_020b9898, s32 *, 0x2C) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}
