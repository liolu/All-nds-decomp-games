/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021156d8;

s32 func_020ccd78(void) {
    s32 var_r0;

    M2C_FIELD(&data_021156d8, s32 *, 0) = 0;
    var_r0                              = M2C_FIELD(&data_021156d8, s32 *, 0x14);
    if (M2C_FIELD(&data_021156d8, s32(**)(), 0x10) != NULL) {
        var_r0 = M2C_FIELD(&data_021156d8, s32(**)(), 0x10)();
    }
    return var_r0;
}
