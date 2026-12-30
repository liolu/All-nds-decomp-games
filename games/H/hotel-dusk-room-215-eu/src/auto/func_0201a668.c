#include "m2c.h"

s32 func_0201a6e8();                          /* extern */
s32 func_0201a874();                          /* extern */
s32 func_0201a8c4();                          /* extern */
s32 func_0201a8dc();                          /* extern */
s32 func_0201aa08();                                /* extern */

s32 func_0201a668(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    if (func_0201aa08() != 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 4);
    switch (temp_r0) {
        default:
            break;
        case 0:
            var_r4 = func_0201a6e8(arg0);
            break;
        case 1:
            var_r4 = func_0201a874(arg0);
            break;
        case 2:
            var_r4 = func_0201a8c4(arg0);
            break;
        case 3:
            var_r4 = func_0201a8dc(arg0);
            break;
    }
    return var_r4;
}
