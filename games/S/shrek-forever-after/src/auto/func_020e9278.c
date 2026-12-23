/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK *data_021271c8;
extern s32 data_0214d4a0;
extern M2C_UNK func_020e91e4;
extern M2C_UNK func_020e95fc;

s32 func_020e9278(s32 arg0) {
    M2C_UNK *var_r1;
    s32 temp_r2;

    temp_r2       = data_0214d4a0;
    data_0214d4a0 = arg0;
    if (arg0 != 0) {
        var_r1 = &func_020e91e4;
    } else {
        var_r1 = &func_020e95fc;
    }
    data_021271c8 = var_r1;
    return temp_r2;
}
