/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffbaa4();                    /* extern */
M2C_UNK func_02078920();                    /* extern */
M2C_UNK func_0207ed40();               /* extern */
extern s32 data_027e00bc;

void func_0201fb9c(s32 arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg0;
    if (arg0 != 0) {
        var_r1 += 0x54;
    }
    func_0207ed40(data_027e00bc, var_r1, 0);
    func_02078920(arg0 + 0x7C, arg1);
    func_01ffbaa4(arg0, arg0 + 0x7C);
}
