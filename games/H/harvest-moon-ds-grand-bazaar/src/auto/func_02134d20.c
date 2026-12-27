#include "m2c.h"

extern s32 data_02284ad0;

s32 func_02134d20(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_02284ad0;
    data_02284ad0 = arg0;
    return temp_r2;
}
