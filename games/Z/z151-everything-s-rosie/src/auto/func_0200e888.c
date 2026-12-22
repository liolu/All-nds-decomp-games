/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02005544();     /* extern */
M2C_UNK func_020059e4();                /* extern */
M2C_UNK func_02007950();       /* extern */
s32 func_02008a20();           /* extern */
s32 func_0200e77c();                                /* extern */
extern M2C_UNK data_020794a4;

s32 func_0200e888(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;

    temp_r0 = func_0200e77c();
    if (temp_r0 == 0) {
        return 8;
    }
    func_02007950(arg0, temp_r0, arg1);
    func_020059e4(temp_r0, arg1);
    temp_r4 = func_02008a20(0xA, temp_r0, 0);
    func_02005544(&data_020794a4, temp_r0, 1);
    var_r0 = 8;
    if (temp_r4 >= 0) {
        var_r0 = 2;
    }
    return var_r0;
}
