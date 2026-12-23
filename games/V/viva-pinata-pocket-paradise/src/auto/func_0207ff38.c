/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffbff8();                        /* extern */
extern M2C_UNK data_020cdc94;

s32 func_0207ff38(void) {
    s32 var_r0;

    if ((M2C_FIELD(&data_020cdc94, u8 *, 3) == 0) && (M2C_FIELD(&data_020cdc94, u8 *, 2) == 0)) {
        return 0x1000;
    }
    if (M2C_FIELD(&data_020cdc94, s32 *, 0x14) == -1) {
        var_r0 = 0x1000;
    } else {
        var_r0 = func_01ffbff8(M2C_FIELD(&data_020cdc94, s32 *, 0x14) << 0xC, M2C_FIELD(&data_020cdc94, s32 *, 0x20));
    }
    if (var_r0 > 0x1000) {
        return 0x1000;
    }
    if (var_r0 < 0) {
        var_r0 = 0;
    }
    return var_r0;
}
