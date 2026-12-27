/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02014490();                                /* extern */
M2C_UNK func_02025e3c();       /* extern */
M2C_UNK func_02027c80();     /* extern */
M2C_UNK func_020281c4();                /* extern */
s32 func_02029c20();           /* extern */
extern M2C_UNK data_0205e01c;

s32 func_0201459c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;

    temp_r0 = func_02014490();
    if (temp_r0 == 0) {
        return 8;
    }
    func_02025e3c(arg0, temp_r0, arg1);
    func_020281c4(temp_r0, arg1);
    temp_r4 = func_02029c20(0xA, temp_r0, 0);
    func_02027c80(&data_0205e01c, temp_r0, 1);
    var_r0 = 8;
    if (temp_r4 >= 0) {
        var_r0 = 2;
    }
    return var_r0;
}
