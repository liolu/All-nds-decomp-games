/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020689f0();                /* extern */

s32 func_02068994(void *arg0, u32 arg1) {
    s32 temp_r2;
    s32 var_r0;
    s32 var_r3;
    void *temp_r2_2;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x10) > 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    temp_r2 = var_r3 ^ M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2 != 0) {
        temp_r2_2 = M2C_FIELD(arg0, void **, 0x18);
        if (arg1 >= (u32) (M2C_FIELD(temp_r2_2, s32 *, 0xC) + (M2C_FIELD(temp_r2_2, u16 *, 0) * 8))) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return func_020689f0(arg0, arg1, temp_r2);
}
