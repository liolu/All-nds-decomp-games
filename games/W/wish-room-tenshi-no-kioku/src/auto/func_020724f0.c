#include "m2c.h"

s32 func_020c3c9c();
void func_020c3d30();
extern M2C_UNK data_020f8df4;
extern M2C_UNK data_020fde40;
extern M2C_UNK data_021f4b84;
M2C_UNK *func_020724f0(s32 arg0, s32 arg1, s32 arg2) {
    s32 new_var2;
    s32 var_r2;
    int new_var;
    s8 *temp_r0;
    s8 *var_r3;
    new_var  = 0x2C;
    new_var2 = *((s32 *) (((s8 *) (&data_020fde40)) + new_var));
    if (((arg1 < 1) || (arg1 > 0x10)) || (new_var2 == 0)) {
        return &data_020f8df4;
    }
    func_020c3c9c(&data_021f4b84, 0, 0x1D);
    temp_r0 = *((s8 **) (((s8 *) (arg0 + (arg2 * 4))) + 0x818));
    var_r2  = 0;
    var_r3  = temp_r0;
loop_5:
    if (!((!(var_r2 & 1)) && (0x40 == (*var_r3)))) {
        if (0 != (*var_r3)) {
            var_r2 += 1;
            var_r3 += 1;
            if (var_r2 < 0x1C) {
                goto loop_5;
            }
        }
    } else {
    }

    func_020c3d30(temp_r0, &data_021f4b84, var_r2);
    return &data_021f4b84;
}
