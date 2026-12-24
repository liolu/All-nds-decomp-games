#include "m2c.h"

extern void *data_020e923c;

s32 func_0209c0cc(s32 arg0) {
    s32 var_r3;

    if ((arg0 < 1) || (arg0 > 0xA)) {
        return -1;
    }
    if (arg0 > 1) {
        var_r3 = arg0;
    } else {
        var_r3 = 2;
    }
    M2C_FIELD(data_020e923c, s32 *, 0x31F90) = var_r3;
    M2C_FIELD(data_020e923c, s32 *, 0x32038) = arg0;
    return 0;
}
