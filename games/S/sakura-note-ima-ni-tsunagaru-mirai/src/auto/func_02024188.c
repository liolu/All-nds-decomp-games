#include "m2c.h"

extern s32 data_027e0070;

s32 func_02024188(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_027e0070;
    data_027e0070 = arg0;
    return temp_r2;
}
