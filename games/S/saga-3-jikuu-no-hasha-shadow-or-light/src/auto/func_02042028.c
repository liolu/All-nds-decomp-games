/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02042028(void *arg0, s32 *arg1) {
    s32 temp_r2;
    s32 var_r1;

    temp_r2 = *arg1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x34) >= temp_r2) {
        M2C_FIELD(arg0, s32 *, 0x30) = temp_r2;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x2C) < temp_r2) {
            M2C_FIELD(arg0, s32 *, 0x2C) = temp_r2;
        }
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
        return 1;
    }
    return 0;
}
