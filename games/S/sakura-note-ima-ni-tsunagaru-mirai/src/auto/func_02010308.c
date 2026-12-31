#include "m2c.h"

s32 func_0200e9a4();
s32 func_0200e9b8();
extern M2C_UNK data_020a62a0;

s32 func_02010308(u32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_0200e9a4();
    if (arg0 > (u32) M2C_FIELD(&data_020a62a0, u32 *, 4)) {
        if ((u32) (arg0 - M2C_FIELD(&data_020a62a0, u32 *, 4)) < 0x80000000U) {
            var_r4 = 0;
        } else {
            var_r4 = 1;
        }
    } else if ((u32) (M2C_FIELD(&data_020a62a0, u32 *, 4) - arg0) < 0x80000000U) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_0200e9b8(temp_r0);
    return var_r4;
}
