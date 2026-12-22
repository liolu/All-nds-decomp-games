#include "m2c.h"

M2C_UNK func_020651a4();         /* extern */
s32 func_02068c34();                       /* extern */
extern M2C_UNK data_0210011c;

void func_0206213c(s32 *arg0, M2C_UNK *arg1, s32 *arg2) {
    M2C_UNK *var_r7;
    s32 temp_r5;

    var_r7 = arg1;
    if (var_r7 == NULL) {
        var_r7 = &data_0210011c;
    }
    temp_r5 = func_02068c34(var_r7) + 1;
    func_020651a4(*arg0, var_r7, temp_r5);
    *arg2 += temp_r5;
    *arg0 += temp_r5;
}
