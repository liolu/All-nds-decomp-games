#include "m2c.h"

extern s32 data_020a85e8;

s32 func_0203a3e8(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_020a85e8;
    data_020a85e8 = arg0;
    return temp_r2;
}
