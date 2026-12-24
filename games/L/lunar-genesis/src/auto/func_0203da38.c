#include "m2c.h"

extern s16 data_020b16ec;

s32 func_0203da38(void) {
    s32 var_r0;

    var_r0 = 0;
    if ((s32) data_020b16ec < 0x104) {
        return 0;
    }
    if ((s32) data_020b16ec < 0x11D) {
        var_r0 = 1;
    }
    return var_r0;
}
