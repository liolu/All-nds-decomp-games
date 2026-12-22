#include "m2c.h"

s32 func_0208b8cc();                                /* extern */
s32 func_0208d154();                                /* extern */
s32 func_0208d4c0();                                /* extern */
M2C_UNK func_0208d7c8();                            /* extern */

s32 func_0208a3b4(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    if (arg0 != 0) {
        if (func_0208d4c0() == 0) {
            var_r4 = 1;
        } else {
            temp_r0 = func_0208d154();
            if ((temp_r0 != 0x18) && (temp_r0 != 0x19)) {

            } else {
                var_r4 = 1;
            }
        }
        if (var_r4 != 0) {
            func_0208d7c8();
        }
    } else if (func_0208b8cc() == 0) {
        var_r4 = 1;
    }
    return var_r4;
}
