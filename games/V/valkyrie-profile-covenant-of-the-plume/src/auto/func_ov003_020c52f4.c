#include "m2c.h"

void func_ov003_020c52f4(void *arg0) {
    s32 var_r3;
    void *temp_r2;

    var_r3                      = 0;
    M2C_FIELD(arg0, s8 *, 0xBC) = 0;
    do {
        temp_r2                        = arg0 + var_r3;
        M2C_FIELD(temp_r2, s8 *, 0xBD) = 0;
        M2C_FIELD(temp_r2, s8 *, 0xD9) = 0;
        var_r3 += 1;
        M2C_FIELD(temp_r2, s8 *, 0xF5) = 0;
    } while (var_r3 < 0x1C);
}
