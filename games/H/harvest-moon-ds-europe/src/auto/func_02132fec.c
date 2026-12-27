#include "m2c.h"

extern s32 data_022be170;

s32 func_02132fec(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_022be170;
    data_022be170 = arg0;
    return temp_r2;
}
