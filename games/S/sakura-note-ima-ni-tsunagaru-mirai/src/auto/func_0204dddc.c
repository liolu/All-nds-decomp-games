#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                /* extern */
s32 func_02053e98();                             /* extern */
s32 func_02053eac();                             /* extern */
extern s32 data_021c1500;

s32 func_0204dddc(M2C_UNK arg0) {
    s32 var_r0;

    if (func_0202abf8(arg0, 1) == 0) {
        var_r0 = func_02053e98(data_021c1500);
    } else {
        var_r0 = func_02053eac(data_021c1500);
    }
    func_0202ae80(arg0, var_r0);
    return 1;
}
