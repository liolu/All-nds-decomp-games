#include "m2c.h"

void func_0207cc74(void *arg0) {
    s32 var_r2;
    void *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    do {
        M2C_FIELD(var_r0, s32 *, 0xC)  = -1;
        M2C_FIELD(var_r0, s32 *, 0x10) = -1;
        var_r2 += 1;
        M2C_FIELD(var_r0, s32 *, 0x14) = -1;
        var_r0 += 0xC;
    } while (var_r2 < 4);
}
