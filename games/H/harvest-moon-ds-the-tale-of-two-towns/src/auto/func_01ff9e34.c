/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_01ff9f18();               /* extern */

s32 func_01ff9e34(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r6;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    var_r6  = 0;
    temp_r4 = temp_r0 + arg1;
    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = temp_r1 + arg2;
    if ((temp_r0 != temp_r4) &&
        (func_01ff9f18(temp_r4, temp_r1, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s8 *, 0x1C)) == 1)) {
        M2C_FIELD(arg0, s32 *, 0) = temp_r4;
        var_r6                    = 1;
    }
    if ((M2C_FIELD(arg0, s32 *, 4) != temp_r5) &&
        (func_01ff9f18(M2C_FIELD(arg0, s32 *, 0), temp_r5, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s8 *, 0x1C)) == 1)) {
        M2C_FIELD(arg0, s32 *, 4) = temp_r5;
        var_r6                    = 1;
    }
    return var_r6;
}
