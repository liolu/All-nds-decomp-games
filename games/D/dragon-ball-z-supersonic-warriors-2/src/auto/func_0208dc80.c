#include "m2c.h"

extern s16 data_020d9210;

void func_0208dc80(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 >= 0x15U) {
        var_r0 = 0x14;
    }
    data_020d9210 = (s16) var_r0;
}
