/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02084d80();                  /* extern */
extern M2C_UNK data_020ced5c;

M2C_UNK *func_02084dc0(s32 arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_020ced5c;
    temp_r0 = func_02084d80(&data_020ced5c, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
