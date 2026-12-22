/* compiler: 1.2/sp3 */
#include "m2c.h"

s16 Div();                                  /* extern */

s32 func_0205cb64(void *arg0, s32 arg1, s16 arg2) {
    s16 var_r0;
    s32 temp_r3;
    s32 temp_r4;

    temp_r3                     = arg1 << 8;
    M2C_FIELD(arg0, s32 *, 4)   = temp_r3;
    M2C_FIELD(arg0, s16 *, 0xA) = arg2;
    if (arg2 == 0) {
        M2C_FIELD(arg0, s32 *, 0) = temp_r3;
        return 0;
    }
    temp_r4 = temp_r3 - M2C_FIELD(arg0, s32 *, 0);
    var_r0  = Div(temp_r4, arg2);
    if (var_r0 == 0) {
        var_r0 = 1;
        if (temp_r4 < 0) {
            var_r0 = -1;
        }
    }
    M2C_FIELD(arg0, s16 *, 8) = var_r0;
    return 1;
}
