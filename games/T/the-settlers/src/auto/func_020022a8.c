/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02004730();                                /* extern */
M2C_UNK func_02004744();                         /* extern */
s32 func_0200475c();                                /* extern */
M2C_UNK func_02004770();                         /* extern */
s32 func_02004f50();                     /* extern */

s32 func_020022a8(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 temp_r0;
    s32 var_r5;

    if (arg3 != 0) {
        var_r5 = func_0200475c();
    } else {
        var_r5 = func_02004730();
    }
    temp_r0 = func_02004f50(arg0, arg1);
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_02004770(var_r5);
    } else {
        func_02004744(var_r5);
    }
    return temp_r0;
}
