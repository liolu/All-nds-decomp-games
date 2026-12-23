/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0204955c();                   /* extern */
s32 func_020496b8();                     /* extern */
M2C_UNK func_0204973c();                 /* extern */

s32 func_020c3d40(void *arg0) {
    s32 temp_r0_2;
    u32 var_r4;
    void *temp_r0;

    var_r4 = 1;
    do {
        temp_r0 = func_0204955c(arg0, var_r4);
        if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x24) == 0xE)) {
            temp_r0_2 = func_020496b8(arg0, var_r4);
            if (temp_r0_2 != 0) {
                func_0204973c(arg0, temp_r0_2);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 8U);
    M2C_FIELD(arg0, s32 *, 0x3B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x3B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x3BC) = 0;
    return 1;
}
