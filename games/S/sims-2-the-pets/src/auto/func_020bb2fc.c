/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020bad04();                     /* extern */
s32 func_020bcd5c();                                /* extern */
M2C_UNK func_020bcd70();                         /* extern */
s32 func_020bcd88();                                /* extern */
M2C_UNK func_020bcd9c();                         /* extern */

s32 func_020bb2fc(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 temp_r0;
    s32 var_r5;

    if (arg3 != 0) {
        var_r5 = func_020bcd88();
    } else {
        var_r5 = func_020bcd5c();
    }
    temp_r0 = func_020bad04(arg0, arg1);
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_020bcd9c(var_r5);
    } else {
        func_020bcd70(var_r5);
    }
    return temp_r0;
}
