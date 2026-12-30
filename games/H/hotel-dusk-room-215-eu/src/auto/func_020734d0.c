#include "m2c.h"

s32 func_020c5b58();
void func_020c5bec();
extern M2C_UNK data_020faf08;
extern M2C_UNK data_02100e20;
extern M2C_UNK data_021f8024;
M2C_UNK *func_020734d0(s32 arg0, s32 arg1, s32 arg2) {
    s32 new_var2;
    s32 var_r2;
    int new_var;
    s8 *temp_r0;
    s8 *var_r3;
    new_var  = 0x2C;
    new_var2 = *((s32 *) (((s8 *) (&data_02100e20)) + new_var));
    if (((arg1 < 1) || (arg1 > 0x10)) || (new_var2 == 0)) {
        return &data_020faf08;
    }
    func_020c5b58(&data_021f8024, 0, 0x29);
    temp_r0 = *((s8 **) (((s8 *) (arg0 + (arg2 * 4))) + 0x818));
    var_r2  = 0;
    var_r3  = temp_r0;
loop_5:
    if ((*var_r3 != 0x40) && (*var_r3 != 0)) {
        var_r2 += 1;
        var_r3 += 1;
        if (var_r2 < 0x28) {
            goto loop_5;
        }
    }

    func_020c5bec(temp_r0, &data_021f8024, var_r2);
    return &data_021f8024;
}
