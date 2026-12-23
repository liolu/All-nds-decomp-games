/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 data_020d12fc;

s32 func_020844c0(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_020d12fc;
    data_020d12fc = arg0;
    return temp_r2;
}
