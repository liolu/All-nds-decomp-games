#include "m2c.h"

M2C_UNK func_02001170();         /* extern */
s32 func_02003670();                       /* extern */
extern M2C_UNK data_021550c4;

void func_0211fa44(s32 *arg0, M2C_UNK *arg1, s32 *arg2) {
    M2C_UNK *var_r7;
    s32 temp_r5;

    var_r7 = arg1;
    if (var_r7 == NULL) {
        var_r7 = &data_021550c4;
    }
    temp_r5 = func_02003670(var_r7) + 1;
    func_02001170(*arg0, var_r7, temp_r5);
    *arg2 += temp_r5;
    *arg0 += temp_r5;
}
