#include "m2c.h"

s32 func_01ff9930();                             /* extern */
M2C_UNK func_02008750();     /* extern */
extern M2C_UNK data_020fd818;

void func_0206d160(s32 arg0, M2C_UNK arg1) {
    s32 var_r2;

    if (func_01ff9930(arg0 + 0x8C) != -1) {
        var_r2 = arg0 + 0x8C;
    } else {
        var_r2 = arg0 + 0x19C;
    }
    func_02008750(&data_020fd818, arg1, var_r2);
}
