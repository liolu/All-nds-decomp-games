/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */

s32 func_ov091_02226bd0(s32 arg0) {
    func_020b01b8(arg0 + 0x78);
    func_02016c74(arg0 + 0x70);
    func_02016c74(arg0 + 0x68);
    func_02016c68(arg0 + 0x54);
    func_02016c68(arg0 + 0x4C);
    func_020aa800(arg0 + 0x40);
    func_020aa800(arg0 + 0x34);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
