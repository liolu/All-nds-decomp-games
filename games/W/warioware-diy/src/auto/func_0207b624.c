#include "m2c.h"

s32 func_02087284();     /* extern */
M2C_UNK func_020956d8();     /* extern */
extern M2C_UNK data_020c796c;
extern s8 data_021cdb44;

void func_0207b624(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s8 var_r1;

    func_020956d8(&data_020c796c, arg0 + 6, 6);
    if (func_02087284(arg0, arg0 + 6, arg1 - 6, arg2, arg3) < 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    data_021cdb44 = var_r1;
}
