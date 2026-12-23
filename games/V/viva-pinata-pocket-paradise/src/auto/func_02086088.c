/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_020d2270;

s32 func_02086088(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_020d2270;
    data_020d2270 = arg0;
    return temp_r2;
}
