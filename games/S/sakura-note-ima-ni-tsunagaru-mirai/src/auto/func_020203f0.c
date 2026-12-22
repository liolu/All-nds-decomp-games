#include "m2c.h"

extern s32 data_020ae490;

s32 func_020203f0(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_020ae490;
    data_020ae490 = arg0;
    return temp_r2;
}
