/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_02148bac(s32, s32, s32, M2C_UNK (*)(s32)); /* extern */
M2C_UNK func_ov087_0222a5b8();                   /* extern */

s32 func_ov087_0222aaac(s32 arg0) {
    func_02002a58(arg0 + 0xB4);
    func_02002a58(arg0 + 0xAC);
    func_02002a58(arg0 + 0xA4);
    func_02002a58(arg0 + 0x9C);
    func_ov087_0222a5b8(arg0 + 0x70);
    func_020aa800(arg0 + 0x60);
    func_020a17c8(arg0 + 0x58);
    func_02148bac(arg0 + 0x48, 2, 8, func_020a17c8);
    func_020b01b8(arg0 + 0x40);
    func_02016c74(arg0 + 0x38);
    func_020aa800(arg0 + 0x2C);
    func_02148bac(arg0 + 0x1C, 2, 8, func_02016c68);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
