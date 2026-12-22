/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0206e7fc();                                /* extern */
M2C_UNK func_0206e810();                         /* extern */
s32 func_0206e828();                                /* extern */
M2C_UNK func_0206e83c();                         /* extern */
s32 func_0206f668();                     /* extern */

s32 func_0206b288(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 temp_r0;
    s32 var_r5;

    if (arg3 != 0) {
        var_r5 = func_0206e828();
    } else {
        var_r5 = func_0206e7fc();
    }
    temp_r0 = func_0206f668(arg0, arg1);
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_0206e83c(var_r5);
    } else {
        func_0206e810(var_r5);
    }
    return temp_r0;
}
