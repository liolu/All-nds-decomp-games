#include "m2c.h"

extern M2C_UNK data_020d515c;

void func_02002300(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 > 2U) {
        var_r0 = 0;
    }
    M2C_FIELD(&data_020d515c, s8 *, 0x35) = (s8) var_r0;
}
