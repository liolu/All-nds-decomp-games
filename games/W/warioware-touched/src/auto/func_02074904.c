/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_0226c9a0;

s32 func_02074904(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_0226c9a0;
    data_0226c9a0 = arg0;
    return temp_r2;
}
