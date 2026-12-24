/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_020545dc();                         /* extern */
M2C_UNK func_02055bd0();                         /* extern */
M2C_UNK func_02059ff8();                         /* extern */
extern M2C_UNK data_027e0154;

s32 func_ov191_02234e50(s32 arg0) {
    func_02059ff8(arg0 + 0x338);
    func_02059ff8(arg0 + 0x224);
    func_02055bd0(arg0 + 0x16C);
    func_02055bd0(arg0 + 0xB4);
    func_020545dc(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
