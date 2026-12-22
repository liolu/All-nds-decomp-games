#include "m2c.h"

extern s32 data_0213c250;

s32 func_0202c014(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_0213c250;
    data_0213c250 = arg0;
    return temp_r2;
}
