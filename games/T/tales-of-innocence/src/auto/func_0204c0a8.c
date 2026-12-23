/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_0210d5b0;

s32 func_0204c0a8(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_0210d5b0;
    data_0210d5b0 = arg0;
    return temp_r2;
}
