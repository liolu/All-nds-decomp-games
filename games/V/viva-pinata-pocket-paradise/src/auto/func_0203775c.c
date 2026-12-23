/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ed40();               /* extern */
M2C_UNK func_02083680();               /* extern */
M2C_UNK func_020838e8();                    /* extern */
M2C_UNK func_02083c08();                    /* extern */
extern s32 data_027e00bc;

void func_0203775c(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    func_020838e8(arg0, 0x1F94);
    func_02083680(var_r4, 0x175, 0x1E);
    func_02083c08(var_r4, 0x1A000);
    if (var_r4 != 0) {
        var_r4 += 0x54;
    }
    func_0207ed40(data_027e00bc, var_r4, 5);
}
