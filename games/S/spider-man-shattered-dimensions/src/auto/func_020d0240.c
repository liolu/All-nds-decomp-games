/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_020d83c8();                         /* extern */
extern s32 data_02162fac;
extern s32 data_02163328;

s32 func_020d0240(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_02163328 - 1;
    data_02163328 = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_02162fac;
        data_02162fac = 0;
        if (temp_r4 != 0) {
            func_020d83c8(temp_r4);
            func_02009540(temp_r4);
        }
    }
    return arg0;
}
