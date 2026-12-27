#include "m2c.h"

void func_02046308(void *arg0, s16 arg1) {
    s16 temp_r3;
    s16 var_r1;

    var_r1  = arg1;
    temp_r3 = M2C_FIELD(arg0, s16 *, 0x5A);
    if ((s32) (var_r1 + temp_r3) > 0xFA) {
        var_r1 = 0xFA - temp_r3;
    }
    M2C_FIELD(arg0, s16 *, 0x60) = var_r1;
}
