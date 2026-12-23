/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern s32 data_020ef804;

s32 func_0202ea84(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_020ef804;
    data_020ef804 = arg0;
    return temp_r2;
}
