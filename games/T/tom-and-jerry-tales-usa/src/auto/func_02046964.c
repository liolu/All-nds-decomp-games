#include "m2c.h"

s32 func_020468fc(M2C_UNK *, M2C_UNK);
extern M2C_UNK data_021ac100;

M2C_UNK *func_02046964(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_021ac100;
    temp_r0 = func_020468fc(&data_021ac100, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
