#include "m2c.h"

s32 func_0202f650();
s32 func_0202abf8();
extern M2C_UNK data_021c0648;

s32 func_02047acc(s32 arg0) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_0202f650(M2C_FIELD(&data_021c0648, s32 *, 0x84));
    if (func_0202abf8(arg0, 0) != 0) {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0x118) | 8;
    } else {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0x118) & ~8;
    }
    M2C_FIELD(temp_r4, s32 *, 0x118) = var_r0;
    return 1;
}
