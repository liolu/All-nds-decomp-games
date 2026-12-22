/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0207ce50();                                /* extern */
M2C_UNK func_0207ce64();                         /* extern */
s32 func_0207ce7c();                                /* extern */
M2C_UNK func_0207ce90();                         /* extern */
s32 func_0207dc24();                     /* extern */

s32 func_0207b0c4(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 temp_r0;
    s32 var_r5;

    if (arg3 != 0) {
        var_r5 = func_0207ce7c();
    } else {
        var_r5 = func_0207ce50();
    }
    temp_r0 = func_0207dc24(arg0, arg1);
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_0207ce90(var_r5);
    } else {
        func_0207ce64(var_r5);
    }
    return temp_r0;
}
