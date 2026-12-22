#include "m2c.h"

s32 func_02008a40(); /* extern */
s32 func_0205a838();           /* extern */
s32 func_0205f6a0();                    /* extern */
extern M2C_UNK data_020940d0;
extern M2C_UNK data_0209412c;

s32 func_0205f748(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        return 0;
    }
    if (func_0205a838(arg0, arg1, 1) == 1) {
        if (var_r4 != 0) {
            var_r4 = func_02008a40(var_r4, &data_020940d0, &data_0209412c, -1);
        }
        if ((func_0205f6a0(var_r4, 1) == 1) || (func_0205f6a0(var_r4, 2) == 1)) {
            return 0;
        }
        return 1;
    }
    return 0;
}
