#include "m2c.h"

s32 func_0205d188();                     /* extern */

s32 func_0205d6b8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r2;
    u32 temp_r1;

    temp_r1 = arg3 + 1;
    var_r2  = 0;
    switch (temp_r1) {
        default:
            break;
        case 1:
        case 2:
        case 3:
            var_r2 = arg3 + (arg2 * 3);
            break;
        case 0:
            var_r2 = arg2 + (func_0205d188(arg0, M2C_FIELD(arg0, s32 *, 0x1F4)) * 3);
            break;
    }
    return var_r2;
}
