/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_02148bac(s32, s32, s32, M2C_UNK (*)(s32)); /* extern */
M2C_UNK func_ov078_0222e058();                   /* extern */

s32 func_ov078_0222fa94(s32 arg0) {
    func_02002a58(arg0 + 0x84);
    func_020b01b8(arg0 + 0x7C);
    func_020b01b8(arg0 + 0x74);
    func_02148bac(arg0 + 0x58, 3, 8, func_02016c68);
    func_02148bac(arg0 + 0x40, 3, 8, func_02016c74);
    func_02016c68(arg0 + 0x38);
    func_ov078_0222e058(arg0);
    func_02001870(arg0);
    return arg0;
}
