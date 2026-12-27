#include "m2c.h"

s32 func_0208d6b4();                    /* extern */
s32 func_0208dd24();                    /* extern */

s32 func_0208c5d8(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    s32 temp_r4;
    s32 var_r6;

    var_r6 = arg2;
    if (arg1 != 0) {
        return var_r6;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x34);
    if (func_0208dd24(temp_r4, 0) != 0) {
        if (var_r6 < 6) {
            var_r6 = 0;
        } else {
            var_r6 = 2;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x40) == func_0208d6b4(temp_r4, arg3)) {
        if (var_r6 == 2) {
            var_r6 = 9;
        } else {
            var_r6 = 3;
        }
    }
    return var_r6;
}
