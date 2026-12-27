#include "m2c.h"

extern M2C_UNK data_02169380;

s32 func_02057f0c(s32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    if (arg0 & 1) {
        var_r1 = M2C_FIELD(&data_02169380, s32 *, 0xDA0);
    }
    if (arg0 & 2) {
        var_r1 = M2C_FIELD(&data_02169380, s32 *, 0xDA4);
    }
    return var_r1;
}
