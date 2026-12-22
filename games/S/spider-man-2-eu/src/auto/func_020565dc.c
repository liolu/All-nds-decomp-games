/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020578a4();                                /* extern */
M2C_UNK func_020578b8();                         /* extern */
s32 func_020578d0();                                /* extern */
M2C_UNK func_020578e4();                         /* extern */
s32 func_020581cc();                     /* extern */

s32 func_020565dc(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 temp_r0;
    s32 var_r5;

    if (arg3 != 0) {
        var_r5 = func_020578d0();
    } else {
        var_r5 = func_020578a4();
    }
    temp_r0 = func_020581cc(arg0, arg1);
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_020578e4(var_r5);
    } else {
        func_020578b8(var_r5);
    }
    return temp_r0;
}
