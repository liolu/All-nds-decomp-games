#include "m2c.h"

s32 func_0206ae58(void **arg0, void **arg1) {
    s32 var_r0;
    void *temp_r2;
    void *temp_r3;

    temp_r3 = *arg0;
    temp_r2 = *arg1;
    var_r0  = M2C_FIELD(temp_r2, u16 *, 0xC) - M2C_FIELD(temp_r3, u16 *, 0xC);
    if (var_r0 == 0) {
        var_r0 = M2C_FIELD(temp_r3, s32 *, 0) - M2C_FIELD(temp_r2, s32 *, 0);
    }
    return var_r0;
}
