/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern M2C_UNK data_020e9094;

s32 func_02005f10(void) {
    s32 var_r0;

    M2C_FIELD(&data_020e9094, s32 *, 0) = 0;
    var_r0                              = M2C_FIELD(&data_020e9094, s32 *, 0x14);
    if (M2C_FIELD(&data_020e9094, s32(**)(), 0x10) != NULL) {
        var_r0 = M2C_FIELD(&data_020e9094, s32(**)(), 0x10)();
    }
    return var_r0;
}
