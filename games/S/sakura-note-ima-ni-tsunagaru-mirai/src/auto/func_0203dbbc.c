#include "m2c.h"

s32 func_02008a40(); /* extern */
s32 func_02018474();                    /* extern */
s32 func_0203ebac();                             /* extern */
s32 func_020405b4();                             /* extern */
extern M2C_UNK data_0209425c;
extern M2C_UNK data_02094270;

s32 func_0203dbbc(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 var_r5;

    var_r5 = arg1;
    if (func_0203ebac(var_r5) == 0) {
        return 0;
    }
    if (var_r5 != 0) {
        var_r5 = func_02008a40(var_r5, &data_0209425c, &data_02094270, -1);
    }
    return func_02018474(func_020405b4(var_r5), arg2);
}
