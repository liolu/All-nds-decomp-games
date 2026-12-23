/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203048c();                  /* extern */
extern M2C_UNK data_02104000;

M2C_UNK *func_020304cc(s32 arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_02104000;
    temp_r0 = func_0203048c(&data_02104000, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
