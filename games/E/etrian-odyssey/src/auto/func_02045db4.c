#include "m2c.h"

extern s8 data_020c90cc;

void func_02045db4(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0;
    if ((var_r0 >= 0x10U) && (var_r0 != 0xFF)) {
        var_r0 = 0xFF;
    }
    data_020c90cc = (s8) var_r0;
}
