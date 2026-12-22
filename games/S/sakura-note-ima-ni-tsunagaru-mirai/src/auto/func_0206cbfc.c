#include "m2c.h"

M2C_UNK func_01ffebac();              /* extern */
M2C_UNK func_0200debc();                /* extern */
M2C_UNK func_0200f468();           /* extern */
s32 func_0202d4d8();                    /* extern */
M2C_UNK func_0206cb0c();                /* extern */
M2C_UNK func_0206cb38();                /* extern */
extern M2C_UNK data_020af480;

s32 func_0206cbfc(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 var_r3;

    if (arg2 > 0) {
        var_r3 = arg2 - 1;
    } else {
        var_r3 = 0;
    }
    temp_r0 = func_0202d4d8(arg1, var_r3 * 0x12C);
    func_0200f468(temp_r0, arg3, 0x12C);
    func_0200debc(arg3, 0x12C);
    func_0206cb0c(arg0, arg3 + 0xCC);
    func_0206cb38(arg0, arg3 + 0xDC);
    func_01ffebac(&data_020af480, temp_r0);
    return 1;
}
