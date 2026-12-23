/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_021666f0;

s32 func_0210ffa4(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_021666f0;
    data_021666f0 = arg0;
    return temp_r2;
}
