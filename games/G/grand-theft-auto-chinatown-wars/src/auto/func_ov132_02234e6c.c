/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_020545dc();                         /* extern */
M2C_UNK func_02055bd0();                         /* extern */
extern M2C_UNK data_027e0154;

s32 func_ov132_02234e6c(s32 arg0) {
    func_02055bd0(arg0 + 0x438);
    func_02055bd0(arg0 + 0x380);
    func_02055bd0(arg0 + 0x2C8);
    func_02055bd0(arg0 + 0x210);
    func_02055bd0(arg0 + 0x158);
    func_02055bd0(arg0 + 0xA0);
    func_020545dc(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
