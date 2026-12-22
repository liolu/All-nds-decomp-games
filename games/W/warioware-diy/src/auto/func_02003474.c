/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02003314();                            /* extern */
extern M2C_UNK data_020c94a8;

s32 func_02003474(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r3;

    if (((arg2 < 1) || (arg2 > 3)) && (arg2 != -1)) {
        M2C_FIELD(&data_020c94a8, s32 *, 0x38) = 2;
        func_02003314();
        M2C_FIELD(&data_020c94a8, s32 *, 0x28) = 1;
        return 0;
    }
    if ((arg3 - 1) != 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    if (var_r3 & (arg0 | arg1)) {
        M2C_FIELD(&data_020c94a8, s32 *, 0x38) = 0;
        func_02003314();
        M2C_FIELD(&data_020c94a8, s32 *, 0x28) = 1;
        return 0;
    }
    if (arg1 == 0) {
        M2C_FIELD(&data_020c94a8, s32 *, 0x38) = 1;
        func_02003314();
        M2C_FIELD(&data_020c94a8, s32 *, 0x28) = 1;
        return 0;
    }
    if ((u32) (arg1 + (M2C_FIELD(&data_020c94a8, s32 *, 4) + arg0)) <= (u32) M2C_FIELD(&data_020c94a8, u32 *, 0x20)) {
        return 1;
    }
    func_02003314();
    M2C_FIELD(&data_020c94a8, s32 *, 0x28) = 1;
    return 0;
}
