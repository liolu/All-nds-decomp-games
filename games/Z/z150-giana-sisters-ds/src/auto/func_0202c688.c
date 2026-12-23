/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern s32 data_0206a744;

s32 func_0202c688(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_0206a744;
    data_0206a744 = arg0;
    return temp_r2;
}
