/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_020545dc();                         /* extern */
M2C_UNK func_02055bd0();                         /* extern */
M2C_UNK func_02059ff8();                         /* extern */
M2C_UNK func_020603ac();                         /* extern */
M2C_UNK func_02068484();                         /* extern */
extern M2C_UNK data_027e0154;

s32 func_ov113_02236a30(s32 arg0) {
    func_020603ac(arg0 + 0x4EC);
    func_02068484(arg0 + 0x3F8);
    func_02059ff8(arg0 + 0x2E4);
    func_02055bd0(arg0 + 0x220);
    func_02055bd0(arg0 + 0x168);
    func_02055bd0(arg0 + 0xB0);
    func_020545dc(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
