/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();                                /* extern */
M2C_UNK func_02006eb0();                         /* extern */
s32 func_02006ec8();                                /* extern */
M2C_UNK func_02006edc();                         /* extern */
s32 func_02007cf8();                     /* extern */

s32 func_02005098(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 temp_r0;
    s32 var_r5;

    if (arg3 != 0) {
        var_r5 = func_02006ec8();
    } else {
        var_r5 = func_02006e9c();
    }
    temp_r0 = func_02007cf8(arg0, arg1);
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_02006edc(var_r5);
    } else {
        func_02006eb0(var_r5);
    }
    return temp_r0;
}
