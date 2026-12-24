/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_020545dc();                         /* extern */
M2C_UNK func_02055bd0();                         /* extern */
M2C_UNK func_02059ff8();                         /* extern */
M2C_UNK func_0205e0b4();                         /* extern */
M2C_UNK func_02065f38();                         /* extern */
M2C_UNK func_02068484();                         /* extern */
extern M2C_UNK data_027e0154;

s32 func_ov117_02234fc4(s32 arg0) {
    func_0205e0b4(arg0 + 0x730);
    func_02068484(arg0 + 0x648);
    func_02065f38(arg0 + 0x5B8);
    func_02059ff8(arg0 + 0x4A4);
    func_02055bd0(arg0 + 0x3A8);
    func_02055bd0(arg0 + 0x2F0);
    func_02055bd0(arg0 + 0x238);
    func_02055bd0(arg0 + 0x180);
    func_02055bd0(arg0 + 0xC8);
    func_020545dc(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
