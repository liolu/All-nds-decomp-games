#include "m2c.h"

s32 func_02019a7c();                          /* extern */
s32 func_02019c08();                          /* extern */
s32 func_02019c50();                          /* extern */
s32 func_02019c68();                          /* extern */
s32 func_02019d94();                                /* extern */

s32 func_020199fc(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    if (func_02019d94() != 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 4);
    switch (temp_r0) {
        default:
            break;
        case 0:
            var_r4 = func_02019a7c(arg0);
            break;
        case 1:
            var_r4 = func_02019c08(arg0);
            break;
        case 2:
            var_r4 = func_02019c50(arg0);
            break;
        case 3:
            var_r4 = func_02019c68(arg0);
            break;
    }
    return var_r4;
}
