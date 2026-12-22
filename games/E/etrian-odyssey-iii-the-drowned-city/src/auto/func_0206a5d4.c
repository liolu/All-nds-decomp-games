/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0206a738();                             /* extern */
s32 func_0206a778();                        /* extern */
extern u8 data_021187ac;

u8 func_0206a5d4(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u8 var_r6;

    var_r6 = 0;
    if ((M2C_FIELD(arg0, s32 *, 4) != 0xD) && (arg1 != 1)) {
        if (arg1 >= 0x161) {
            var_r6 = data_021187ac;
        } else {
            temp_r0 = func_0206a738(arg1);
            if (temp_r0 != -1) {
                var_r6 = M2C_FIELD((arg0 + temp_r0), u8 *, 0xC2) - 1;
            } else {
                temp_r0_2 = func_0206a778(M2C_FIELD(arg0, s32 *, 4), arg1);
                if (temp_r0_2 != -1) {
                    var_r6 = M2C_FIELD((arg0 + temp_r0_2), u8 *, 0xCA) - 1;
                } else {
                    temp_r0_3 = func_0206a778(M2C_FIELD(arg0, s32 *, 8), arg1);
                    if (temp_r0_3 != -1) {
                        var_r6 = M2C_FIELD((arg0 + temp_r0_3), u8 *, 0xDD) - 1;
                    }
                }
            }
        }
    }
    return var_r6;
}
