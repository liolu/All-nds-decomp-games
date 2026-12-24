#include "m2c.h"

extern M2C_UNK data_020e8e24;

void func_02016cec(s8 arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0) {
        var_r1 = 1;
    } else if (var_r1 > 4U) {
        var_r1 = 4;
    }
    M2C_FIELD(&data_020e8e24, s8 *, 0xF)  = (s8) var_r1;
    M2C_FIELD(&data_020e8e24, s8 *, 0xE)  = arg0;
    M2C_FIELD(&data_020e8e24, s8 *, 0x10) = 0;
}
