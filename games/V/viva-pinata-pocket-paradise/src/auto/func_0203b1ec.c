/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ed40();               /* extern */
M2C_UNK func_020826f4();          /* extern */
M2C_UNK func_02083680();               /* extern */
M2C_UNK func_020838e8();                    /* extern */
M2C_UNK func_020839b4();                    /* extern */
M2C_UNK func_02083c08();                    /* extern */
M2C_UNK func_02083c18();                    /* extern */
extern s32 data_027e00bc;

void func_0203b1ec(s32 arg0) {
    s32 var_r1;

    func_020838e8(arg0, 0x1F98);
    func_02083680(arg0, 0x15, 0xF);
    func_02083c08(arg0, 0x8000);
    func_02083c18(arg0, 0x14);
    var_r1 = arg0;
    if (arg0 != 0) {
        var_r1 += 0x54;
    }
    func_0207ed40(data_027e00bc, var_r1, 5);
    func_020839b4(arg0, 0xF);
    func_020826f4(0xF, 0x40, 0x800, arg0 + 0x2C);
}
