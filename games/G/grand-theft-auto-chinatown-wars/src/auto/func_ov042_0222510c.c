/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac(s32, s32, s32, M2C_UNK (*)(s32)); /* extern */
M2C_UNK func_ov042_02225024();                   /* extern */

s32 func_ov042_0222510c(s32 arg0) {
    func_02002a58(arg0 + 0x3A8);
    func_02002a58(arg0 + 0x3A0);
    func_02148bac(arg0 + 0x6C, 5, 0xA0, func_ov042_02225024);
    func_02148bac(arg0 + 0x44, 5, 8, func_02016c68);
    func_02016c68(arg0 + 0x3C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
