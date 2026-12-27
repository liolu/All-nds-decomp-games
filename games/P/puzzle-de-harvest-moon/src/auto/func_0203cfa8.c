#include "m2c.h"

extern s32 data_02075c10;

s32 func_0203cfa8(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_02075c10;
    data_02075c10 = arg0;
    return temp_r2;
}
