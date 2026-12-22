/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff94b8();                    /* extern */
M2C_UNK func_0203fee0(); /* extern */
extern M2C_UNK data_020e7388;

void func_0206e718(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;

    var_r2 = func_01ff94b8(arg2 - 1, 0xA) + 1;
    if (var_r2 <= 1) {
        var_r2 = 1;
    } else if (var_r2 >= 6) {
        var_r2 = 6;
    }
    func_0203fee0(arg0, &data_020e7388, var_r2, arg2 - ((var_r2 - 1) * 0xA));
}
