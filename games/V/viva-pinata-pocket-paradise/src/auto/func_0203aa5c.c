/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ed40();               /* extern */
M2C_UNK func_02083680();               /* extern */
M2C_UNK func_020838e8();                    /* extern */
M2C_UNK func_020839b4();                    /* extern */
M2C_UNK func_02083c08();                    /* extern */
extern s32 data_027e00bc;

void func_0203aa5c(s32 arg0) {
    s32 var_r1;

    func_020838e8(arg0, 0x278C);
    func_02083680(arg0, 0x135, 0x14);
    func_02083c08(arg0, 0x5000);
    var_r1 = arg0;
    if (arg0 != 0) {
        var_r1 += 0x54;
    }
    func_0207ed40(data_027e00bc, var_r1, 5);
    func_020839b4(arg0, 0x14);
}
