/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_02061e34;

s32 func_02030c9c(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_02061e34;
    data_02061e34 = arg0;
    return temp_r2;
}
