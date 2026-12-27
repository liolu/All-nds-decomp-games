#include "m2c.h"

void func_020313e0(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = 0;
    } else {
        temp_r2 = M2C_FIELD(arg0, s16 *, 0x5A) + M2C_FIELD(arg0, s16 *, 0x60);
        if (temp_r2 < var_r1) {
            var_r1 = (s32) (s16) temp_r2;
        }
    }
    M2C_FIELD(arg0, s16 *, 0x5C) = (s16) var_r1;
}
