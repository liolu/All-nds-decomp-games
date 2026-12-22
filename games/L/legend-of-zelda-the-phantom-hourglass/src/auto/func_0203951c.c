#include "m2c.h"

s32 func_0203951c(void *arg0) {
    s16 temp_r1;
    s32 var_r0;
    s32 var_r3;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x124);
    var_r0  = 1;
    if (temp_r2 == NULL) {
        return 1;
    }
    var_r3 = 0;
    if (M2C_FIELD(temp_r2, s8 *, 0x29) == 2) {
        temp_r1 = M2C_FIELD(temp_r2, s16 *, 4);
        if ((s32) ((s32) (temp_r1 + ((u32) temp_r1 >> 0x1F)) >> 1) >= 2) {
            var_r3 = 1;
        }
    }
    if (var_r3 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}
