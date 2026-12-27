#include "m2c.h"

M2C_UNK func_02068718(); /* extern */
s32 func_020bc2ec();                             /* extern */
extern s32 data_02115210;

void func_02068374(M2C_UNK arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    s32 var_r4;

    var_r4 = arg3;
    if ((var_r4 == 0) && ((*arg1 != 0) || ((u32) *arg2 >= 4U))) {
        var_r4 = 1;
    }
    func_02068718(arg0, arg1, arg2, func_020bc2ec(data_02115210), 1, 4, var_r4);
}
