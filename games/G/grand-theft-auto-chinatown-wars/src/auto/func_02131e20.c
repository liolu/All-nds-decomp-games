/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_021f8790;

s32 func_02131e20(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_021f8790;
    data_021f8790 = arg0;
    return temp_r2;
}
