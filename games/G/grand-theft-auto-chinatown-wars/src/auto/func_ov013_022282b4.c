/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov013_02227d30();                   /* extern */
M2C_UNK func_ov013_02227de8();                   /* extern */
M2C_UNK func_ov013_02227e34();                   /* extern */

s32 func_ov013_022282b4(s32 arg0) {
    func_ov013_02227e34(arg0 + 0x20EC);
    func_ov013_02227de8(arg0 + 0x20A4);
    func_ov013_02227d30(arg0 + 0x50);
    func_020b01b8(arg0 + 0x48);
    func_020b01b8(arg0 + 0x40);
    func_020b01b8(arg0 + 0x38);
    func_02016c74(arg0 + 0x30);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
