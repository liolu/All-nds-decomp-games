/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ffb7bc();       /* extern */
M2C_UNK func_02004f58();     /* extern */
M2C_UNK func_02005424();                /* extern */
s32 func_02008b38();           /* extern */
s32 func_0200ff30();                                /* extern */
extern M2C_UNK data_02101164;

s32 func_0201003c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;

    temp_r0 = func_0200ff30();
    if (temp_r0 == 0) {
        return 8;
    }
    func_01ffb7bc(arg0, temp_r0, arg1);
    func_02005424(temp_r0, arg1);
    temp_r4 = func_02008b38(0xA, temp_r0, 0);
    func_02004f58(&data_02101164, temp_r0, 1);
    var_r0 = 8;
    if (temp_r4 >= 0) {
        var_r0 = 2;
    }
    return var_r0;
}
