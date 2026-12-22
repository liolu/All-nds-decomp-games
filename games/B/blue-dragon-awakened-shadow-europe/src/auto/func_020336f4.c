#include "m2c.h"

extern s32 data_0210bd50;

s32 func_020336f4(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_0210bd50;
    data_0210bd50 = arg0;
    return temp_r2;
}
