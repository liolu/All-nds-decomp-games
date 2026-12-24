#include "m2c.h"

extern M2C_UNK data_020e8350;

void func_020154f8(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 > 0x7FU) {
        var_r0 = 0x7F;
    }
    M2C_FIELD(&data_020e8350, s8 *, 0x21C) = (s8) var_r0;
}
