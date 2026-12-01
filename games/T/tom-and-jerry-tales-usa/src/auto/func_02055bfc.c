#include "m2c.h"

s32 func_020517d0();

M2C_UNK func_020517e4(s32);

s32 func_0205364c(M2C_UNK, s32, M2C_UNK);

extern M2C_UNK data_021b2430;

void func_02055bfc(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_020517d0();
    if (func_0205364c(6, arg1 | 0x03000300, 0) >= 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_020517e4(temp_r4);
        M2C_FIELD(&data_021b2430, u16 *, 0x38) = (u16) (M2C_FIELD(&data_021b2430, u16 *, 0x38) | 8);
        if (M2C_FIELD(&data_021b2430, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK), 4) == NULL) {
            return;
        }
        M2C_FIELD(&data_021b2430, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK), 4)(3, 4, 0);
        return;
    }
    M2C_FIELD(&data_021b2430, u16 *, 0x3A) = (u16) (M2C_FIELD(&data_021b2430, u16 *, 0x3A) | 8);
    M2C_FIELD(&data_021b2430, u16 *, 0x38) = (u16) (M2C_FIELD(&data_021b2430, u16 *, 0x38) & ~8);
    func_020517e4(temp_r4);
}
