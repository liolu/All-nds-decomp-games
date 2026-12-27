#include "m2c.h"

s32 func_020aae10(void *arg0) {
    s32 var_r2;
    s32 var_r3;
    u8 temp_r1;
    void *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    var_r3 = 0;
    do {
        temp_r1 = M2C_FIELD(var_r0, u8 *, 0x24);
        var_r0 += 0x14;
        if (temp_r1 == 0) {
            var_r2 = var_r3;
        }
        var_r3 += 1;
    } while (var_r3 < 0xE);
    return var_r2;
}
