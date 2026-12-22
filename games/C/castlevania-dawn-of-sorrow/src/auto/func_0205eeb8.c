/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02061288();                                /* extern */
M2C_UNK func_0206129c();                         /* extern */
s32 func_020612b4();                                /* extern */
M2C_UNK func_020612c8();                         /* extern */
s32 func_0206209c();                     /* extern */

s32 func_0205eeb8(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 temp_r0;
    s32 var_r5;

    if (arg3 != 0) {
        var_r5 = func_020612b4();
    } else {
        var_r5 = func_02061288();
    }
    temp_r0 = func_0206209c(arg0, arg1);
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_020612c8(var_r5);
    } else {
        func_0206129c(var_r5);
    }
    return temp_r0;
}
