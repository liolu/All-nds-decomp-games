#include "m2c.h"

s32 func_02003bc0();               /* extern */
M2C_UNK func_02004d8c();           /* extern */
extern M2C_UNK data_02099260;

s32 func_020227c8(s32 arg0) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = arg0;
    if (var_r5 == 0) {
        var_r5 = 4;
    }
    temp_r0 = func_02003bc0(0, M2C_FIELD(&data_02099260, s32 *, 4), var_r5);
    if (temp_r0 != 0) {
        func_02004d8c(temp_r0, 0, var_r5);
    }
    return temp_r0;
}
