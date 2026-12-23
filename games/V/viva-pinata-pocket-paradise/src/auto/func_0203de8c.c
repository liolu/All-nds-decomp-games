/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c3470;

s32 func_0203de8c(void) {
    s32 var_r0;

    var_r0 = 1;
    if ((M2C_FIELD(&data_020c3470, s32 *, 0xC) != 1) && (M2C_FIELD(&data_020c3470, s32 *, 0xC) != 2)) {
        var_r0 = 0;
    }
    return var_r0;
}
