#include "m2c.h"

extern M2C_UNK data_020e8590;

void func_020174d8(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 > 0x1FU) {
        var_r0 = 0x1F;
    }
    M2C_FIELD(&data_020e8590, s8 *, 0x39) = (s8) var_r0;
}
