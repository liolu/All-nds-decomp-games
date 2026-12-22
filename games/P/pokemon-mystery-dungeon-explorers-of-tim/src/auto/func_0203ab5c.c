#include "m2c.h"

extern s32 data_020a85ec;

s32 func_0203ab5c(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_020a85ec;
    data_020a85ec = arg0;
    return temp_r2;
}
