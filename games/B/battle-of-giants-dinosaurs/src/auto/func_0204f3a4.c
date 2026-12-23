/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 data_020cf850;

s32 func_0204f3a4(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_020cf850;
    data_020cf850 = arg0;
    return temp_r2;
}
