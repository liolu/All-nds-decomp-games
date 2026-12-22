#include "m2c.h"

s32 func_02038b78();                          /* extern */
s32 func_02039250();                          /* extern */

s32 func_0203a2c0(void *arg0) {
    s32 var_r4;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x151);
    var_r4  = 0;
    if ((temp_r0 != 1) && (temp_r0 != 2)) {

    } else {
        var_r4 = 1;
    }
    if ((func_02039250(arg0) != 0) && (func_02038b78(arg0) != 0) && (var_r4 != 0)) {
        return 1;
    }
    return 0;
}
