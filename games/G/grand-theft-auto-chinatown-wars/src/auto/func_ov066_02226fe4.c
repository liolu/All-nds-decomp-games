/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov066_022268dc();                   /* extern */

s32 func_ov066_02226fe4(s32 arg0) {
    func_020a17c8(arg0 + 0x188);
    func_02016c74(arg0 + 0x180);
    func_ov066_022268dc(arg0 + 0x3C);
    func_020a17c8(arg0 + 0x34);
    func_020aa800(arg0 + 0x24);
    func_02016c68(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
