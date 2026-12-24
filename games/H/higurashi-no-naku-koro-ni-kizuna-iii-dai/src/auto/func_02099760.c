#include "m2c.h"

extern M2C_UNK data_02112958;

void func_02099760(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 > 0x64U) {
        var_r0 = 0x64;
    }
    M2C_FIELD(&data_02112958, s8 *, 0xBA4) = (s8) var_r0;
}
