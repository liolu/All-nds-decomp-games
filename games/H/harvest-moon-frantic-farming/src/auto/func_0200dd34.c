#include "m2c.h"

M2C_UNK func_0200d738();                   /* extern */
s32 func_02019e10();                                /* extern */
M2C_UNK func_02019e34();                            /* extern */
extern M2C_UNK data_020e2454;

s32 func_0200dd34(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;

    if (func_02019e10() == 0xA) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return 0;
    }
    if (func_02019e10() == 3) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        return 0;
    }
    func_02019e34();
    if (M2C_FIELD(arg0, s16 *, 0x18) != 1) {
        M2C_FIELD(arg0, s16 *, 0x18) = 1;
        func_0200d738(&data_020e2454);
    }
    M2C_FIELD(arg0, s8 *, 6) = 1;
    return 1;
}
