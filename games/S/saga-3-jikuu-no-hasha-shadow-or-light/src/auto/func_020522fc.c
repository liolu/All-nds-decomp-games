/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0201ca6c(); /* extern */
M2C_UNK func_0201cd44();                      /* extern */

s32 func_020522fc(s32 arg0, s32 arg1) {
    s32 var_r0;
    void *temp_r5;

    temp_r5 = arg0 + 8 + (0x43C * arg1);
    if (M2C_FIELD(temp_r5, u8 *, 4) == 0) {
        var_r0 = 0;
        if (arg1 != 0) {
            var_r0 = 1;
        }
        func_0201ca6c(temp_r5 + 8, 0, 0x80, 0, 0x20, var_r0);
        func_0201cd44(temp_r5 + 8);
        M2C_FIELD(temp_r5, s16 *, 0x424) = 0x80;
        M2C_FIELD(temp_r5, s16 *, 0x426) = 0x20;
        M2C_FIELD(temp_r5, u8 *, 4)      = 1U;
        return 1;
    }
    return 0;
}
