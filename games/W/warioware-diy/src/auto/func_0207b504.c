#include "m2c.h"

s32 func_0207b4c4();                                /* extern */
extern M2C_UNK data_021cdb44;

s32 func_0207b504(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (func_0207b4c4() == 0) {
        var_r4 = M2C_FIELD(&data_021cdb44, s32 *, 0x2C);
    }
    return var_r4;
}
