/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa734();              /* extern */
s32 func_02001848();                             /* extern */
s32 func_0201fd44();                       /* extern */
s32 func_020202d8();                   /* extern */
M2C_UNK func_020207a4();                    /* extern */
M2C_UNK func_020207ec();                         /* extern */
extern M2C_UNK data_027e02e8;

s32 func_02020940(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r4;

    if (func_0201fd44(&data_027e02e8) == 0x1F) {
        func_020207a4(arg0, arg0 + 0x1D80);
        func_020207ec(arg0);
    }
    temp_r0 = func_02001848(0xC0);
    var_r4  = temp_r0;
    if (var_r4 != 0) {
        var_r4 = func_020202d8(temp_r0, arg1, arg2);
    }
    func_01ffa734(&data_027e02e8, var_r4);
    return var_r4;
}
