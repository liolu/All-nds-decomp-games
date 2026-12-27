#include "m2c.h"

extern s32 data_020f9810;

s32 func_0201cdf8(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_020f9810;
    data_020f9810 = arg0;
    return temp_r2;
}
