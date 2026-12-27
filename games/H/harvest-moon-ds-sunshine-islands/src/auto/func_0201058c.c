#include "m2c.h"

extern s32 data_020cf0b0;

s32 func_0201058c(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_020cf0b0;
    data_020cf0b0 = arg0;
    return temp_r2;
}
