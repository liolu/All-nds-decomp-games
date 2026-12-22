#include "m2c.h"

M2C_UNK func_02008048();     /* extern */
s32 func_02029848();     /* extern */
extern M2C_UNK data_020faf80;
extern s8 data_02137290;

void func_0201a824(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s8 var_r1;

    func_02008048(&data_020faf80, arg0 + 6, 6);
    if (func_02029848(arg0, arg0 + 6, arg1 - 6, arg2, arg3) < 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    data_02137290 = var_r1;
}
