/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0206e7fc();                                /* extern */
M2C_UNK func_0206e810();                         /* extern */
s32 func_0206e828();                                /* extern */
M2C_UNK func_0206e83c();                         /* extern */

s32 func_0206b318(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r4;

    if (arg0 != M2C_FIELD(arg1, u16 *, 4)) {
        return -2;
    }
    if (arg3 != 0) {
        var_r4 = func_0206e828();
    } else {
        var_r4 = func_0206e7fc();
    }
    M2C_FIELD(arg1, u16 *, 4) = 0U;
    if (arg2 != NULL) {
        arg2();
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    if (arg3 != 0) {
        func_0206e83c(var_r4);
    } else {
        func_0206e810(var_r4);
    }
    return 0;
}
