#include "m2c.h"

M2C_UNK func_02002ba4();                    /* extern */
s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                     /* extern */

s32 func_02050464(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0202abf8(arg0, 0);
    func_02002ba4(temp_r4, func_0202abf8(arg0, 1));
    func_0202ae80(arg0);
    return 1;
}
