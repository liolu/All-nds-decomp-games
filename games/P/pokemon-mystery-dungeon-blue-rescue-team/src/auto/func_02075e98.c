/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02077d88();                                /* extern */
M2C_UNK func_02077d9c();                         /* extern */
s32 func_02077db4();                                /* extern */
M2C_UNK func_02077dc8();                         /* extern */
s32 func_0207866c();                     /* extern */

s32 func_02075e98(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 temp_r0;
    s32 var_r5;

    if (arg3 != 0) {
        var_r5 = func_02077db4();
    } else {
        var_r5 = func_02077d88();
    }
    temp_r0 = func_0207866c(arg0, arg1);
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_02077dc8(var_r5);
    } else {
        func_02077d9c(var_r5);
    }
    return temp_r0;
}
