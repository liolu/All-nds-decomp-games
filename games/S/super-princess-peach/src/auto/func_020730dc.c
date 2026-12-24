#include "m2c.h"

void func_020730dc(void *arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0xF423FU) {
        var_r1 = 0xF423F;
    }
    M2C_FIELD(arg0, s8 *, 1) = (s8) (var_r1 >> 0x18);
    M2C_FIELD(arg0, s8 *, 2) = (s8) (var_r1 >> 0x10);
    M2C_FIELD(arg0, s8 *, 3) = (s8) (var_r1 >> 8);
    M2C_FIELD(arg0, s8 *, 4) = (s8) var_r1;
}
