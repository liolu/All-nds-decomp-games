#include "m2c.h"

s32 func_02019b8c();                          /* extern */
s32 func_02019d18();                          /* extern */
s32 func_02019d60();                          /* extern */
s32 func_02019d78();                          /* extern */
s32 func_02019ea4();                                /* extern */

s32 func_02019b0c(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    if (func_02019ea4() != 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 4);
    switch (temp_r0) {
        default:
            break;
        case 0:
            var_r4 = func_02019b8c(arg0);
            break;
        case 1:
            var_r4 = func_02019d18(arg0);
            break;
        case 2:
            var_r4 = func_02019d60(arg0);
            break;
        case 3:
            var_r4 = func_02019d78(arg0);
            break;
    }
    return var_r4;
}
