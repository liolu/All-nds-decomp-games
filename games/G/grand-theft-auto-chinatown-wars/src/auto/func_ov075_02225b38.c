/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac(s32, s32, s32, M2C_UNK (*)(s32)); /* extern */

s32 func_ov075_02225b38(s32 arg0) {
    func_02002a58(arg0 + 0x58);
    func_02148bac(arg0 + 0x44, 2, 8, func_02002a58);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
