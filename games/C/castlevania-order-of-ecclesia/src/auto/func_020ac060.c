#include "m2c.h"

extern s32 data_021dd05c;

s32 func_020ac060(s32 arg0) {
    s32 var_r2;

    var_r2 = 1;
    if (!(data_021dd05c & (1 << arg0))) {
        var_r2 = 0;
    }
    return var_r2;
}
