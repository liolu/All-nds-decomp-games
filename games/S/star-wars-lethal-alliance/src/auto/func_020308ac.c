#include "m2c.h"

void func_020308ac(s32 arg0) {
    s32 var_r3;
    u8 temp_r1;
    void *temp_r2;

    var_r3 = 0;
    do {
        temp_r2 = arg0 + var_r3;
        temp_r1 = M2C_FIELD(temp_r2, u8 *, 0x67);
        var_r3 += 1;
        M2C_FIELD(temp_r2, u8 *, 0x61) = temp_r1;
    } while (var_r3 < 6);
}
