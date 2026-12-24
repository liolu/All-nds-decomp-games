#include "m2c.h"

extern M2C_UNK data_022bafa8;

void func_02095eec(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 > 0x64U) {
        var_r0 = 0x64;
    }
    M2C_FIELD(&data_022bafa8, s8 *, 0x31) = (s8) var_r0;
}
