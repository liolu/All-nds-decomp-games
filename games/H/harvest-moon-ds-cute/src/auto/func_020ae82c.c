#include "m2c.h"

extern s32 data_021cf9ac;

s32 func_020ae82c(s32 arg0) {
    s32 var_r0;

    var_r0 = 1;
    if (!(M2C_FIELD((data_021cf9ac + ((arg0 >> 5) * 4)), s32 *, 0x7664) & (1 << (arg0 & 0x1F)))) {
        var_r0 = 0;
    }
    return var_r0;
}
