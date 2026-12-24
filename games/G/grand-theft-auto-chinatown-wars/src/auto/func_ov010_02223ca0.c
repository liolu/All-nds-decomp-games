/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020a2818();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020aab50();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac(s32, s32, s32, M2C_UNK (*)(s32)); /* extern */
M2C_UNK func_ov010_02223860();                   /* extern */
M2C_UNK func_ov010_022238bc();                   /* extern */
M2C_UNK func_ov010_02223908();                   /* extern */
M2C_UNK func_ov010_0222393c();                   /* extern */

s32 func_ov010_02223ca0(s32 arg0) {
    func_ov010_0222393c(arg0 + 0x19C);
    func_02148bac(arg0 + 0x180, 3, 8, func_020a17c8);
    func_ov010_02223908(arg0 + 0x14C);
    func_ov010_022238bc(arg0 + 0x110);
    func_ov010_02223860(arg0 + 0xD8);
    func_02016c74(arg0 + 0xB8);
    func_020a2818(arg0 + 0xA4);
    func_020aab50(arg0 + 0x9C);
    func_020a17c8(arg0 + 0x68);
    func_020a17c8(arg0 + 0x60);
    func_020aa800(arg0 + 0x30);
    func_020aa800(arg0 + 0x24);
    func_02016c68(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
