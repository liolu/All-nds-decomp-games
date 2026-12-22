#include "m2c.h"

extern M2C_UNK data_0208f2ec;

s32 func_0202c570(M2C_UNK *arg0, M2C_UNK *arg1) {
    M2C_UNK *var_r0;
    M2C_UNK *var_r1;

    var_r0 = arg0;
    var_r1 = arg1;
    if (var_r0 == NULL) {
        var_r0 = &data_0208f2ec;
    }
    if (var_r1 == NULL) {
        var_r1 = &data_0208f2ec;
    }
    if ((M2C_FIELD(var_r0, s32 *, 0) == M2C_FIELD(var_r1, s32 *, 0)) &&
        (M2C_FIELD(var_r0, s32 *, 4) == M2C_FIELD(var_r1, s32 *, 4)) &&
        (M2C_FIELD(var_r0, s32 *, 8) == M2C_FIELD(var_r1, s32 *, 8)) &&
        (M2C_FIELD(var_r0, s32 *, 0xC) == M2C_FIELD(var_r1, s32 *, 0xC))) {
        return 1;
    }
    return 0;
}
