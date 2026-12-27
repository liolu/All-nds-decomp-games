#include "m2c.h"

void func_020a0ec8(void *arg0, s32 arg1) {
    s32 var_ip;
    void *var_r0;

    var_r0 = arg0;
    var_ip = 0;
    if (arg1 <= 0) {
        return;
    }
    do {
        M2C_FIELD(var_r0, s32 *, 0)   = -1;
        M2C_FIELD(var_r0, s32 *, 4)   = 0;
        M2C_FIELD(var_r0, s32 *, 8)   = 0;
        M2C_FIELD(var_r0, s32 *, 0xC) = 0;
        M2C_FIELD(var_r0, s8 *, 0x10) = 0;
        M2C_FIELD(var_r0, s8 *, 0x11) = 0;
        M2C_FIELD(var_r0, s8 *, 0x12) = 0;
        var_ip += 1;
        M2C_FIELD(var_r0, s8 *, 0x13) = 0;
        var_r0 += 0x14;
    } while (var_ip < arg1);
}
