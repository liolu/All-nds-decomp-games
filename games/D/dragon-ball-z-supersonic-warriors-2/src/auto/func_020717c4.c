#include "m2c.h"

extern s8 data_020d670c;

void func_020717c4(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 > 1U) {
        var_r0 = 1;
    }
    data_020d670c = (s8) var_r0;
}
