/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_0215b840;

s32 func_0201f66c(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_0215b840;
    data_0215b840 = arg0;
    return temp_r2;
}
