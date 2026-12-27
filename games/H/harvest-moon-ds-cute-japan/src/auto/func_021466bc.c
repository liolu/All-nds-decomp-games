/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_022ec408;

s32 func_021466bc(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_022ec408;
    data_022ec408 = arg0;
    return temp_r2;
}
