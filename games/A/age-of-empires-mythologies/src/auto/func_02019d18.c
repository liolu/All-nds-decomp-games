/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02158200;

s32 func_02019d18(void) {
    s32 var_r0;

    var_r0 = 1;
    if ((M2C_FIELD(&data_02158200, s32 *, 0x1C) != 4) && (M2C_FIELD(&data_02158200, s32 *, 0x1C) != 5)) {
        var_r0 = 0;
    }
    return var_r0;
}
