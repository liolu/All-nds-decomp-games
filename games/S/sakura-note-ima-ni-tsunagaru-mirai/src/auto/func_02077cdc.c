#include "m2c.h"

extern M2C_UNK data_021c0948;

s32 func_02077cdc(s32 arg0) {
    s32 var_r2;

    var_r2 = 1;
    if (!(M2C_FIELD(&data_021c0948, u16 *, 0x54) & (1 << arg0))) {
        var_r2 = 0;
    }
    return var_r2;
}
