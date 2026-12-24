/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020a4e24();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac(s32, s32, s32, M2C_UNK (*)(s32)); /* extern */

s32 func_ov000_02213da0(s32 arg0) {
    func_02002a58(arg0 + 0xD8);
    func_02002a58(arg0 + 0xD0);
    func_02148bac(arg0 + 0x64, 9, 0xC, func_020aa800);
    func_020a4e24(arg0 + 0x5C);
    func_020aa800(arg0 + 0x50);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
