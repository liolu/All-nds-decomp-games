/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020039e8();     /* extern */
M2C_UNK func_02003e88();                /* extern */
M2C_UNK func_0200616c();       /* extern */
s32 func_020076f4();           /* extern */
s32 func_0200e430();                                /* extern */
extern M2C_UNK data_020f0304;

s32 func_0200e53c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;

    temp_r0 = func_0200e430();
    if (temp_r0 == 0) {
        return 8;
    }
    func_0200616c(arg0, temp_r0, arg1);
    func_02003e88(temp_r0, arg1);
    temp_r4 = func_020076f4(0xA, temp_r0, 0);
    func_020039e8(&data_020f0304, temp_r0, 1);
    var_r0 = 8;
    if (temp_r4 >= 0) {
        var_r0 = 2;
    }
    return var_r0;
}
