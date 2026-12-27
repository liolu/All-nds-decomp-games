/* compiler: 1.2/base */
#include "m2c.h"

s32 func_021435e4();                                /* extern */
M2C_UNK func_021435f8();                         /* extern */
s32 func_02143610();                                /* extern */
M2C_UNK func_02143624();                         /* extern */
s32 func_02143ee0();                     /* extern */

s32 func_02141d64(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 temp_r0;
    s32 var_r5;

    if (arg3 != 0) {
        var_r5 = func_02143610();
    } else {
        var_r5 = func_021435e4();
    }
    temp_r0 = func_02143ee0(arg0, arg1);
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_02143624(var_r5);
    } else {
        func_021435f8(var_r5);
    }
    return temp_r0;
}
