/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov081_02227600();                   /* extern */

s32 func_ov081_02227618(s32 arg0) {
    func_020a17c8(arg0 + 0x60);
    func_020a17c8(arg0 + 0x58);
    func_020a17c8(arg0 + 0x50);
    func_02002a58(arg0 + 0x44);
    func_020b01b8(arg0 + 0x3C);
    func_02016c74(arg0 + 0x34);
    func_ov081_02227600(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
