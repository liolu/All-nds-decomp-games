/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020184bc();                         /* extern */
M2C_UNK func_020186e8();                         /* extern */
M2C_UNK func_02148bac(s32, s32, s32, M2C_UNK (*)(s32)); /* extern */

s32 func_020197f4(s32 arg0) {
    func_020184bc(arg0 + 0x900);
    func_020184bc(arg0 + 0x8E0);
    func_020186e8(arg0 + 0x7C0);
    func_02148bac(arg0 + 0x3C, 8, 0xF0, func_020186e8);
    func_02001870(arg0);
    return arg0;
}
