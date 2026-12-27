/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0214cf60();                                /* extern */
M2C_UNK func_0214cf74();                         /* extern */
s32 func_0214cf8c();                                /* extern */
M2C_UNK func_0214cfa0();                         /* extern */

s32 func_0214b890(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r4;

    if (arg0 != M2C_FIELD(arg1, u16 *, 4)) {
        return -2;
    }
    if (arg3 != 0) {
        var_r4 = func_0214cf8c();
    } else {
        var_r4 = func_0214cf60();
    }
    M2C_FIELD(arg1, u16 *, 4) = 0U;
    if (arg2 != NULL) {
        arg2();
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    if (arg3 != 0) {
        func_0214cfa0(var_r4);
    } else {
        func_0214cf74(var_r4);
    }
    return 0;
}
