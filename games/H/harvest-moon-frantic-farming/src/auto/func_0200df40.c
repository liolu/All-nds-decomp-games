#include "m2c.h"

M2C_UNK func_0200d738();                   /* extern */
M2C_UNK func_02018b90();                            /* extern */
s32 func_02019e10();                                /* extern */
M2C_UNK func_0201aa1c();                /* extern */
extern M2C_UNK data_020e2484;

s32 func_0200df40(void *arg0, s32 arg1) {
    s32 var_r0;

    if (func_02019e10() == 2) {
        func_02018b90();
        var_r0 = 0;
    } else if (func_02019e10() != 1) {
        var_r0 = 0;
    } else {
        var_r0 = 1;
    }
    if (var_r0 == 0) {
        return 0;
    }
    func_0201aa1c(5, arg1 + 0x24);
    if (M2C_FIELD(arg0, s16 *, 0x18) != 2) {
        M2C_FIELD(arg0, s16 *, 0x18) = 2;
        func_0200d738(&data_020e2484);
    }
    M2C_FIELD(arg0, s8 *, 6) = 0;
    return 1;
}
