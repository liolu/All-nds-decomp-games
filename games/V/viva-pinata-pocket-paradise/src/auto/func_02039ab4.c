/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ed40();               /* extern */
M2C_UNK func_02083680();               /* extern */
M2C_UNK func_020838e8();                    /* extern */
M2C_UNK func_02083c08();                    /* extern */
M2C_UNK func_02083c20();                    /* extern */
extern s32 data_027e00bc;

void func_02039ab4(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    func_020838e8(arg0, 0x244D);
    func_02083680(var_r4, 0x115, 0x14);
    func_02083c08(var_r4, 0xE000);
    func_02083c20(var_r4, 1);
    if (var_r4 != 0) {
        var_r4 += 0x54;
    }
    func_0207ed40(data_027e00bc, var_r4, 5);
}
