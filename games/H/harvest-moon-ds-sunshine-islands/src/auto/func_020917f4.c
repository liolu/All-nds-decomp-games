#include "m2c.h"

M2C_UNK func_02091848();  /* extern */
extern s32 data_02155b74;

void func_020917f4(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r4;
    s32 var_r5;
    s32 var_r9;

    temp_r4 = data_02155b74;
    var_r9  = arg0;
    var_r5  = 0;
    if (arg1 <= 0) {
        return;
    }
    do {
        func_02091848(var_r9, temp_r4, arg2, arg3);
        var_r5 += 1;
        var_r9 += 0xC;
    } while (var_r5 < arg1);
}
