#include "m2c.h"

s32 func_020c39b0();
void func_020c3a44();
extern M2C_UNK data_020f8600;
extern M2C_UNK data_020fd940;
extern M2C_UNK data_021f4b04;
M2C_UNK *func_02072074(s32 arg0, s32 arg1, s32 arg2) {
    s32 new_var2;
    s32 var_r2;
    int new_var;
    s8 *temp_r0;
    s8 *var_r3;
    new_var  = 0x2C;
    new_var2 = *((s32 *) (((s8 *) (&data_020fd940)) + new_var));
    if (((arg1 < 1) || (arg1 > 0x10)) || (new_var2 == 0)) {
        return &data_020f8600;
    }
    func_020c39b0(&data_021f4b04, 0, 0x1D);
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

    func_020c3a44(temp_r0, &data_021f4b04, var_r2);
    return &data_021f4b04;
}
