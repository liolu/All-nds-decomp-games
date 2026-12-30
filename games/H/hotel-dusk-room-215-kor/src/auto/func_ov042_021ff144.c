#include "m2c.h"

void func_02028d1c();
s32 func_ov042_021ff144(void *arg0) {
    s16 temp_r2;
    s32 var_r0;

    temp_r2 = M2C_FIELD(arg0, s16 *, 0x536);
    var_r0  = 0;
    if ((s32) temp_r2 > 0) {
        func_02028d1c(M2C_FIELD(arg0, s32 *, 0x530), 1, (s32) temp_r2);
        var_r0                        = 1;
        M2C_FIELD(arg0, s16 *, 0x538) = 1;
    }
    M2C_FIELD(arg0, s16 *, 0x536) = 0;
    return var_r0;
}
