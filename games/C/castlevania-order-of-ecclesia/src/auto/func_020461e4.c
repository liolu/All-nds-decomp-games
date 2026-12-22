#include "m2c.h"

s32 func_0203aee0();                                /* extern */
extern M2C_UNK data_020ffc58;

s32 func_020461e4(s32 arg0) {
    s32 var_r0;

    if (func_0203aee0() == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (arg0 != 6) {
        return var_r0;
    }
    if (!(M2C_FIELD(&data_020ffc58, s32 *, 0x724) & 0x20000)) {
        return var_r0;
    }
    if (!(M2C_FIELD(&data_020ffc58, s32 *, 0x724) & 0x40000)) {
        var_r0 = 1;
    }
    return var_r0;
}
