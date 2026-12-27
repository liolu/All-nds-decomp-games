#include "m2c.h"

extern s32 data_022c8d70;

s32 func_0213d614(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_022c8d70;
    data_022c8d70 = arg0;
    return temp_r2;
}
