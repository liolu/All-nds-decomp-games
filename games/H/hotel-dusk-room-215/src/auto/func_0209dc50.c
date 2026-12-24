#include "m2c.h"

void func_0209dc50(void *arg0) {
    s32 var_r3;
    void *var_ip;

    var_r3 = 0;
    var_ip = arg0;
    do {
        M2C_FIELD(var_ip, s32 *, 0x17FC) = 0;
        M2C_FIELD(var_ip, s32 *, 0x1800) = 0;
        var_r3 += 1;
        M2C_FIELD(var_ip, s32 *, 0x1804) = 0;
        var_ip += 0xC;
    } while (var_r3 < 3);
    M2C_FIELD(arg0, s32 *, 0x188C) = 0;
}
