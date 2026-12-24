#include "m2c.h"

extern s8 data_020d5150;

void func_02001e80(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 >= 4U) {
        var_r0 = 3;
    }
    data_020d5150 = (s8) var_r0;
}
