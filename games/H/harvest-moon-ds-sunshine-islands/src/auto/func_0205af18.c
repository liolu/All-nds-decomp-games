#include "m2c.h"

M2C_UNK func_020174e8();                    /* extern */
M2C_UNK func_02018a20();           /* extern */
s32 func_02029174();                             /* extern */
extern M2C_UNK data_02150ad4;

s32 func_0205af18(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4                                = 0;
    temp_r0                               = func_02029174(arg0 + 4);
    M2C_FIELD(&data_02150ad4, s32 *, 0xC) = temp_r0;
    if (temp_r0 != 0) {
        func_02018a20(temp_r0, 0, arg0 + 4);
        func_020174e8(M2C_FIELD(&data_02150ad4, s32 *, 0xC), arg0 + 4);
        var_r4 = M2C_FIELD(&data_02150ad4, s32 *, 0xC) + (4 - (M2C_FIELD(&data_02150ad4, s32 *, 0xC) & 3));
    }
    return var_r4;
}
