#include "m2c.h"

void func_02046280(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = 0;
    } else {
        temp_r2 = M2C_FIELD(arg0, s16 *, 0x56) + M2C_FIELD(arg0, s16 *, 0x5E);
        if (temp_r2 < var_r1) {
            var_r1 = (s32) (s16) temp_r2;
        }
    }
    M2C_FIELD(arg0, s16 *, 0x58) = (s16) var_r1;
}
