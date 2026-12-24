/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_02148bac(s32, s32, s32, M2C_UNK (*)(s32)); /* extern */

s32 func_ov079_02224268(s32 arg0) {
    func_020a17c8(arg0 + 0x5C);
    func_020b01b8(arg0 + 0x54);
    func_020b01b8(arg0 + 0x4C);
    func_020b01b8(arg0 + 0x44);
    func_02016c68(arg0 + 0x3C);
    func_02148bac(arg0 + 0x2C, 2, 8, func_02016c74);
    func_02016c74(arg0 + 0x24);
    func_02016c74(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
