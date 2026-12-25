#include "m2c.h"

extern s16 data_021059d0[];

s16 func_02065324(s32 arg0) {
    s16 var_r1;

    var_r1 = -1;
    if (arg0 >= 0) {
        var_r1 = data_021059d0[0x51 + arg0];
    }
    return var_r1;
}
