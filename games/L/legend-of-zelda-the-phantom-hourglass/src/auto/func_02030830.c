#include "m2c.h"

M2C_UNK func_020078d8();           /* extern */

s32 func_02030830(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;

    if (arg0 == 0) {
        return 0;
    }
    if (arg2 != 0) {
        var_r2 = 0x07000400;
    } else {
        var_r2 = 0x07000000;
    }
    func_020078d8(arg0, var_r2 + (arg1 * 8), 6);
    return 1;
}
