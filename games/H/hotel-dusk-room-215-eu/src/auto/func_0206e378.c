#include "m2c.h"

s32 func_01ff9930();                             /* extern */
M2C_UNK func_020087e4();     /* extern */
extern M2C_UNK data_02100cf8;

void func_0206e378(s32 arg0, M2C_UNK arg1) {
    s32 var_r2;

    if (func_01ff9930(arg0 + 0x8C) != -1) {
        var_r2 = arg0 + 0x8C;
    } else {
        var_r2 = arg0 + 0x19C;
    }
    func_020087e4(&data_02100cf8, arg1, var_r2);
}
