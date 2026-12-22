#include "m2c.h"

extern s32 data_027e0068;

s32 func_02024170(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_027e0068;
    data_027e0068 = arg0;
    return temp_r2;
}
