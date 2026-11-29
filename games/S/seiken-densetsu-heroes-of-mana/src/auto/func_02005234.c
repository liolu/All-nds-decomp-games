#include "m2c.h"

extern s32 data_020394c0;

s32 func_02005234(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_020394c0;
    data_020394c0 = arg0;
    return temp_r2;
}
