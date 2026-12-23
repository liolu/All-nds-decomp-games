/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ed40();               /* extern */
M2C_UNK func_02083680();               /* extern */
M2C_UNK func_020838e8();                    /* extern */
M2C_UNK func_020839b4();                    /* extern */
M2C_UNK func_02083c08();                    /* extern */
M2C_UNK func_02083c10();                    /* extern */
M2C_UNK func_02083c18();                    /* extern */
M2C_UNK func_02083c20();                    /* extern */
extern s32 data_027e00bc;

void func_0203c42c(s32 arg0) {
    s32 var_r1;

    func_020838e8(arg0, 0x1F1A);
    func_02083680(arg0, 0x1D, 0x14);
    func_02083c08(arg0, 0xF000);
    func_02083c20(arg0, 1);
    func_02083c18(arg0, 0x19);
    func_02083c10(arg0, 0x17FF);
    var_r1 = arg0;
    if (arg0 != 0) {
        var_r1 += 0x54;
    }
    func_0207ed40(data_027e00bc, var_r1, 5);
    func_020839b4(arg0, 0x14);
}
