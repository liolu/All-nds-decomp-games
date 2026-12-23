/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffaebc();                             /* extern */
s32 func_0202dbec();                   /* extern */

s32 func_020a6fe4(s32 arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = func_01ffaebc(M2C_FIELD(arg1, s32 *, 4));
    if (temp_r0 != 0) {
        if (func_0202dbec(temp_r0, 0x271C, 0) != 0) {
            M2C_FIELD(arg1, s32 *, 0xC) = 1;
            return 1;
        }
        M2C_FIELD(arg1, s32 *, 0xC) = 0;
        return 1;
    }
    return 0;
}
