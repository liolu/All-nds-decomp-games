#include "m2c.h"

extern s32 data_020e8570;

s32 func_02011fbc(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_020e8570;
    data_020e8570 = arg0;
    return temp_r2;
}
