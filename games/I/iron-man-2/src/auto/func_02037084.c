/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_021ae4d0;

s32 func_02037084(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_021ae4d0;
    data_021ae4d0 = arg0;
    return temp_r2;
}
