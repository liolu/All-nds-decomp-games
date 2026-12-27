#include "m2c.h"

extern s32 data_022cf8d0;

s32 func_02126c1c(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_022cf8d0;
    data_022cf8d0 = arg0;
    return temp_r2;
}
