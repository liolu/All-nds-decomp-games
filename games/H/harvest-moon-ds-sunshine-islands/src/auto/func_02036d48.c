#include "m2c.h"

extern M2C_UNK data_0214d900;

s32 func_02036d48(s32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    if (arg0 & 1) {
        var_r1 = M2C_FIELD(&data_0214d900, s32 *, 0xDA0);
    }
    if (arg0 & 2) {
        var_r1 = M2C_FIELD(&data_0214d900, s32 *, 0xDA4);
    }
    return var_r1;
}
