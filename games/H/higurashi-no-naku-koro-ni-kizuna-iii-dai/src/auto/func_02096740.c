#include "m2c.h"

s32 func_0207abe4();
void func_0207adb4();
extern M2C_UNK data_020f302c;
extern M2C_UNK data_022bb2c8;
s32 func_02096740(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 new_var2;
    s32 var_r4;
    u8 temp_r0;
    M2C_UNK *new_var;
    int new_var3;
    var_r0 = 0x36;
    var_r4 = 1;
    if (0 == arg0) {
        var_r0 = 2;
    }
    temp_r0 = var_r0 + arg1;
    var_r0  = temp_r0;
    new_var = (M2C_UNK *) (((s8 *) (&data_020f302c)) + (new_var3 = temp_r0 * 8));
    if (!func_0207abe4(1, new_var2 = *((s32 *) (((s8 *) new_var) + 4)), &data_022bb2c8,
                       *((M2C_UNK *) (((s8 *) (&data_020f302c)) + (8 * var_r0))))) {
        func_0207adb4(2);
        var_r4 = 0;
    }
    return var_r4;
}
