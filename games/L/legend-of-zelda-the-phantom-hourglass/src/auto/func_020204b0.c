#include "m2c.h"

extern s32 data_027e05e4;

s32 func_020204b0(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_027e05e4;
    data_027e05e4 = arg0;
    return temp_r2;
}
