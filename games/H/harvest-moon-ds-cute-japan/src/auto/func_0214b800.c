/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0214cf60();                                /* extern */
M2C_UNK func_0214cf74();                         /* extern */
s32 func_0214cf8c();                                /* extern */
M2C_UNK func_0214cfa0();                         /* extern */
s32 func_0214d6c4();                     /* extern */

s32 func_0214b800(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 temp_r0;
    s32 var_r5;

    if (arg3 != 0) {
        var_r5 = func_0214cf8c();
    } else {
        var_r5 = func_0214cf60();
    }
    temp_r0 = func_0214d6c4(arg0, arg1);
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_0214cfa0(var_r5);
    } else {
        func_0214cf74(var_r5);
    }
    return temp_r0;
}
