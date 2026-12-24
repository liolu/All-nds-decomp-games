/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_020545dc();                         /* extern */
M2C_UNK func_02055bd0();                         /* extern */
M2C_UNK func_02059ff8();                         /* extern */
M2C_UNK func_02068484();                         /* extern */
extern M2C_UNK data_027e0154;

s32 func_ov112_02234ff8(s32 arg0) {
    func_02055bd0(arg0 + 0x8BC);
    func_02055bd0(arg0 + 0x804);
    func_02055bd0(arg0 + 0x74C);
    func_02055bd0(arg0 + 0x694);
    func_02059ff8(arg0 + 0x580);
    func_02059ff8(arg0 + 0x46C);
    func_02059ff8(arg0 + 0x358);
    func_02068484(arg0 + 0x270);
    func_02068484(arg0 + 0x188);
    func_02068484(arg0 + 0xA0);
    func_020545dc(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
