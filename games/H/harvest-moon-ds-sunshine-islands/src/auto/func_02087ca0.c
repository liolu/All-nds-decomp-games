#include "m2c.h"

s32 func_02086ef4();                             /* extern */
s32 func_02088200();                             /* extern */
s32 func_02089418();                             /* extern */
s32 func_0208b78c();                                /* extern */
s32 func_0208c7a4();                    /* extern */
s32 func_0208dd24();                    /* extern */

s32 func_02087ca0(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r0_2;

    if (func_0208dd24(func_0208c7a4(func_0208b78c(), 0), 0) != 0) {
        if (arg1 < 4) {
            var_r0_2 = func_02088200(arg1);
        } else {
            var_r0_2 = func_02086ef4(arg1 - 4);
        }
        return var_r0_2 + 0xA;
    }
    if (arg1 < 0xC) {
        var_r0 = func_02089418(arg1);
    } else {
        var_r0 = func_02086ef4(arg1 - 0xC);
    }
    return var_r0 + 0xA;
}
