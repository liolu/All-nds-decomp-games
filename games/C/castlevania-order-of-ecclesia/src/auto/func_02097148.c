#include "m2c.h"

extern s32 data_02158b70;

s32 func_02097148(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_02158b70;
    data_02158b70 = arg0;
    return temp_r2;
}
