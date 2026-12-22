#include "m2c.h"

void func_0205f4b4(void *arg0) {
    s32 var_r3;
    void *var_r0;

    var_r0 = arg0;
    var_r3 = 0;
    do {
        M2C_FIELD(var_r0, s32 *, 0x5DC) = 0;
        M2C_FIELD(var_r0, s32 *, 0x5E0) = -1;
        var_r3 += 1;
        M2C_FIELD(var_r0, s32 *, 0x5E4) = 0;
        var_r0 += 0xC;
    } while (var_r3 < 4);
}
