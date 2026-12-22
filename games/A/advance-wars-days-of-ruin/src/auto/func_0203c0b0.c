#include "m2c.h"

s32 func_0203761c();                                /* extern */
void *func_02044268();                              /* extern */
s32 func_02060b68();               /* extern */
s32 func_02061784();                    /* extern */

s32 func_0203c0b0(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = arg2;
    if ((func_02044268() == NULL) || (func_0203761c() != 0)) {
        return var_r4;
    }
    temp_r0 = func_02061784(M2C_FIELD(func_02044268(), s32 *, 0xE4), arg0);
    if (temp_r0 != 0) {
        var_r4 = func_02060b68(temp_r0, arg1, var_r4);
    }
    return var_r4;
}
