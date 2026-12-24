#include "m2c.h"

extern s32 data_0215ac58;

s32 func_02001824(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_0215ac58;
    data_0215ac58 = arg0;
    return temp_r2;
}
