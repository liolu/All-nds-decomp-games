/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov027_02222134();                   /* extern */
M2C_UNK func_ov027_02222220();                   /* extern */
M2C_UNK func_ov027_022222b8();                   /* extern */

s32 func_ov027_022223f4(s32 arg0) {
    func_02016c68(arg0 + 0x104);
    func_020a17c8(arg0 + 0xF8);
    func_020b01b8(arg0 + 0xE8);
    func_02016c74(arg0 + 0xE0);
    func_020a17c8(arg0 + 0xD0);
    func_020a17c8(arg0 + 0xC8);
    func_ov027_022222b8(arg0 + 0x88);
    func_ov027_02222134(arg0 + 0x38);
    func_ov027_02222220(arg0);
    func_02001870(arg0);
    return arg0;
}
