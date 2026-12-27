#include "m2c.h"

extern M2C_UNK data_02272070;

void func_0208f7f4(s32 arg0, s32 arg1) {
    s32 var_r2;

    if (M2C_FIELD(&data_02272070, s32 *, 4) == 0) {
        return;
    }
    if (arg0 >= (s32) M2C_FIELD(M2C_FIELD(&data_02272070, void **, 0), u16 *, 0x10)) {
        return;
    }
    M2C_FIELD((M2C_FIELD(&data_02272070, s32 *, 4) + (arg0 << 6)), s32 *, 0x3C) = arg1;
    if (arg1 != -1) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD((M2C_FIELD(&data_02272070, s32 *, 4) + (arg0 << 6)), s32 *, 4) = var_r2;
}
