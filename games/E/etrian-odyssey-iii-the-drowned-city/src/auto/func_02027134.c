/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern s32 data_020fd024;

s32 func_02027134(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_020fd024;
    data_020fd024 = arg0;
    return temp_r2;
}
