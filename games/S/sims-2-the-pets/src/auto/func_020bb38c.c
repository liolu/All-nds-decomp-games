/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020bcd5c();                                /* extern */
M2C_UNK func_020bcd70();                         /* extern */
s32 func_020bcd88();                                /* extern */
M2C_UNK func_020bcd9c();                         /* extern */

s32 func_020bb38c(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r4;

    if (arg0 != M2C_FIELD(arg1, u16 *, 4)) {
        return -2;
    }
    if (arg3 != 0) {
        var_r4 = func_020bcd88();
    } else {
        var_r4 = func_020bcd5c();
    }
    M2C_FIELD(arg1, u16 *, 4) = 0U;
    if (arg2 != NULL) {
        arg2();
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    if (arg3 != 0) {
        func_020bcd9c(var_r4);
    } else {
        func_020bcd70(var_r4);
    }
    return 0;
}
