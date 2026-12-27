#include "m2c.h"

void func_02046360(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0x3B9ACA00) {
        var_r1 = 0x3B9ACA00;
    }
    M2C_FIELD(arg0, s32 *, 0x68) = var_r1;
}
