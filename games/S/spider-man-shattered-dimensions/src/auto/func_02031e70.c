/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern s32 data_02161288;

s32 func_02031e70(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_02161288;
    data_02161288 = arg0;
    return temp_r2;
}
