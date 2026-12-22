/* compiler: 1.2/sp3 */
#include "m2c.h"

s16 Div();                                  /* extern */

void func_02062ad8(void *arg0, s32 arg1, s16 arg2) {
    s16 var_r0;
    s32 temp_r3;

    temp_r3                     = arg1 << 8;
    M2C_FIELD(arg0, s32 *, 4)   = temp_r3;
    M2C_FIELD(arg0, s16 *, 0xA) = arg2;
    if (arg2 == 0) {
        return;
    }
    var_r0 = Div(temp_r3 - M2C_FIELD(arg0, s32 *, 0), arg2);
    if (var_r0 == 0) {
        var_r0 = 1;
    }
    M2C_FIELD(arg0, s16 *, 8) = var_r0;
}
