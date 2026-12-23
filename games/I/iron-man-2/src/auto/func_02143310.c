/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004e3c();                         /* extern */
M2C_UNK func_02004e98();                         /* extern */
M2C_UNK func_02009958();                         /* extern */
extern s32 data_021b37d8;
extern s32 data_021b44ac;

s32 func_02143310(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_021b44ac - 1;
    data_021b44ac = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_021b37d8;
        data_021b37d8 = 0;
        if (temp_r4 != 0) {
            func_02004e3c(temp_r4);
            func_02004e98(temp_r4 + 0xC);
            func_02009958(temp_r4);
        }
    }
    return arg0;
}
